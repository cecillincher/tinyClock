import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15  // For Grid layout
import ClockDashboard 1.0
import Clock3D 1.0


ApplicationWindow {
    id: window
    visible: true
    width: 480
    height: 320
    title: qsTr("tinyClock")

    // Your existing clock panel
    ClockPanel {
        anchors.centerIn: parent
    }
  
    // NEW: Add a grid layout
    GridLayout {
        rows: 2
        columns: 2
        anchors.fill: parent
        anchors.margins: 10
        
        // Grid items (panels) will go here
    }
}