import QtQuick
import the_project
import "./"

Window {
    // width: 640
    width: 880
    // height: 480
    height: 880
    visible: true
    title: qsTr("Hello World")

    Rectangle {
        width: 200
        height: 200
        radius: 100
        color: "#00FF00"
        anchors.centerIn: parent
    }
    Gauge {}
}
