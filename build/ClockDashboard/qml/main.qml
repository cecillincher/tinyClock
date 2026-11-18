import QtQuick 2.15
import QtQuick.Controls 2.15
import ClockDashboard 1.0
import Clock3D 1.0
import QtQuick.Layouts 1.15


ApplicationWindow {
    id: window
    visible: true
    width: 480
    height: 320
    title: qsTr("tinyClock")

   /*   // NEW: Add a grid layout
    GridLayout {
        rows: 2
        columns: 2
        anchors.fill: parent
        anchors.margins: 10
        
        // Grid items (panels) will go here
    }*/

    GridContainer {
        anchors.fill: parent
    }
Component.onCompleted: console.log("MAIN QML LOADED")
  
}