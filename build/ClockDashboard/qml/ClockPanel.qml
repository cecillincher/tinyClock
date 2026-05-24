import QtQuick 2.15
import QtQuick.Controls 2.15

Rectangle {
    id: clockPanel
    width: 300
    height: 150
    color: "#222"
    radius: 10
    border.color: "#555"

    Text {
        id: clockText
        text: ClockData.currentTime
        anchors.centerIn: parent
        font.pixelSize: 48
        color: "white"
    }
}