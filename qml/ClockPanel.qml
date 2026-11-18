import QtQuick 2.15
import QtQuick.Controls 2.15

Rectangle {

  /*  readonly property var hourColors: [ // i read that this is the right syntax for an array?
    "#283654", // 00:00 - Midnight City
    "#101627", // 02:00 - The Witching Hour
    "#343052", // 04:00 - Before the Birds
    "#D58B91", // 06:00 - Dawn Chorus
    "#F2BE72", // 08:00 - Golden Morning
    "#86C9DD", // 10:00 - Clear Skies
    "#F5D86E", // 12:00 - High Noon
    "#C9D58B", // 14:00 - Afternoon Haze
    "#D9A66F", // 16:00 - Late Afternoon
    "#E47C63", // 18:00 - Golden Hour
    "#61739F", // 20:00 - Blue Hour
    "#394467"  // 22:00 - Nightfall  
]*/


    id: clockPanel
    width: 150
    height: 75
   //color: hourColors[Math.floor(new Date().getHours() / 2)]
    radius: 10
    border.color: "#555"

    Text {
        id: clockText
        //text: ClockData.currentTime
        //text: "Hello from ClockPanel!"
        text: clockBridge.currentTime
        anchors.centerIn: parent
        font.pixelSize: 48
        color: "black"
    }
    color: "red";
    Component.onCompleted: {
    console.log("ClockPanel created:", clockPanel)
}
}

