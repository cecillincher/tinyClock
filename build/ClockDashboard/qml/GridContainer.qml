import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.15  // For Grid layout
import ClockDashboard 1.0
import Clock3D 1.0

Rectangle {
    id: gridContainer
    color: "#263747"

  
    // NEW: Add a grid layout
    GridLayout {
        rows: 2
        columns: 2
        anchors.fill: parent
        anchors.margins: 10

        // Grid items (panels) will go here
          // Your existing clock panel
        ClockPanel {
        //anchors.centerIn: parent //NO!!! WE DON'T WANT THIS TO BE CENTERED ANYMORE, WE WANT IT TO BE IN THE GRID, MANNNNNNNNNN!!! *angry sunglasses emoji*
        
        }

    }
}
