pragma Singleton
import QtQuick 2.15

QtObject {
    id: clockData

    property string currentTime: ""

    property Timer updateTimer: Timer {
        interval: 1000
        running: true
        repeat: true
        triggeredOnStart: true

        onTriggered: {
            clockData.currentTime = new Date().toLocaleTimeString(
                "en-US", {
                    hour: "numeric",
                    minute: "2-digit",
                    second: "2-digit",
                    hour12: true
                }
            )
        }
    }
}