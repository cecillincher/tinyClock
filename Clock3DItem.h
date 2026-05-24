#pragma once

#include <QQuickFramebufferObject>
#include <QOpenGLFunctions>
#include <QOpenGLShaderProgram>
#include <QOpenGLFramebufferObject>
#include <assimp/Importer.hpp>

class Clock3DRenderer;

class Clock3DItem : public QQuickFramebufferObject
{
    Q_OBJECT
public:
    explicit Clock3DItem(QQuickItem *parent = nullptr);

    Renderer *createRenderer() const override;
};
