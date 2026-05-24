#include "Clock3DItem.h"

#include <QOpenGLFramebufferObject>
#include <QOpenGLFunctions>
#include <QOpenGLShaderProgram>

class Clock3DRenderer
    : public QQuickFramebufferObject::Renderer,
      protected QOpenGLFunctions
{
public:
    Clock3DRenderer()
        : m_program(nullptr)
    {
    }

    void render() override
    {
        if (!m_program)
        {
            initializeOpenGLFunctions();
            initShaders();
        }

        glViewport(0, 0, framebufferObject()->width(), framebufferObject()->height());
        glClearColor(0.1f, 0.1f, 0.15f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        m_program->bind();

        static float angle = 0.0f;
        angle += 0.5f;
        m_program->setUniformValue("angle", angle);

        GLfloat vertices[] = {
            0.0f, 0.6f,
            -0.5f, -0.3f,
            0.5f, -0.3f};

        glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 0, vertices);
        glEnableVertexAttribArray(0);
        glDrawArrays(GL_TRIANGLES, 0, 3);
        glDisableVertexAttribArray(0);

        m_program->release();

        update(); // request next frame
    }

    QOpenGLFramebufferObject *createFramebufferObject(const QSize &size) override
    {
        QOpenGLFramebufferObjectFormat format;
        format.setAttachment(QOpenGLFramebufferObject::CombinedDepthStencil);
        return new QOpenGLFramebufferObject(size, format);
    }

private:
    void initShaders()
    {
        m_program = new QOpenGLShaderProgram();

        m_program->addShaderFromSourceCode(
            QOpenGLShader::Vertex,
            R"(#version 300 es
               layout(location = 0) in vec2 position;
               uniform float angle;
               void main() {
                   float c = cos(angle * 0.0174533);
                   float s = sin(angle * 0.0174533);
                   vec2 p = vec2(
                       position.x * c - position.y * s,
                       position.x * s + position.y * c
                   );
                   gl_Position = vec4(p, 0.0, 1.0);
               })");

        m_program->addShaderFromSourceCode(
            QOpenGLShader::Fragment,
            R"(#version 300 es
               precision mediump float;
               out vec4 fragColor;
               void main() {
                   fragColor = vec4(0.8, 0.9, 1.0, 1.0);
               })");

        m_program->link();
    }

    QOpenGLShaderProgram *m_program;
};

Clock3DItem::Clock3DItem(QQuickItem *parent)
    : QQuickFramebufferObject(parent)
{
    setMirrorVertically(true);
}

QQuickFramebufferObject::Renderer *Clock3DItem::createRenderer() const
{
    return new Clock3DRenderer();
}
