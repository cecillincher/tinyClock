import QtQuick 2.15
import QtQuick.Controls 2.15
import ClockDashboard 1.0
import Clock3D 1.0


ApplicationWindow {
    id: window
    visible: true
    width: 480
    height: 320
    title: qsTr("SBC Clock Dashboard")

    ClockPanel {
        anchors.centerIn: parent
    }
    Clock3D {
        anchors.fill: parent
    }
}