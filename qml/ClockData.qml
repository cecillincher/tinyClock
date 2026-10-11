import QtQuick 2.15

ClockData {
       currentTime: new Date().toLocaleTimeString("en-US", {
        hour: "numeric",
        minute: "2-digit",
        second: "2-digit",
        hour12: true   //this will eventually change.
    })

}
