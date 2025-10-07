cmake_minimum_required(VERSION 3.16)

project(the_project VERSION 0.1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Quick)
find_package(Qt6 REQUIRED COMPONENTS Core)

qt_standard_project_setup(REQUIRES 6.8)

qt_add_executable(appthe_project
    main.cpp
)

qt_add_qml_module(appthe_project
    URI the_project
    VERSION 1.0
    QML_FILES
        Main.qml
        SOURCES user.h user.cpp
        SOURCES screens.h screens.cpp
        SOURCES themes.h themes.cpp
        SOURCES navigator.h navigator.cpp
        SOURCES csv.h csv.cpp
        SOURCES login.h login.cpp
        QML_FILES Gauge.qml
        RESOURCES users_data.txt
        SOURCES user_repo.h user_repo.cpp
        SOURCES qt_screen_theme.h qt_screen_theme.cpp
)

# Qt for iOS sets MACOSX_BUNDLE_GUI_IDENTIFIER automatically since Qt 6.1.
# If you are developing for iOS or macOS you should consider setting an
# explicit, fixed bundle identifier manually though.
set_target_properties(appthe_project PROPERTIES
#    MACOSX_BUNDLE_GUI_IDENTIFIER com.example.appthe_project
    MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
    MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}
    MACOSX_BUNDLE TRUE
    WIN32_EXECUTABLE TRUE
)

target_link_libraries(appthe_project
    PRIVATE Qt6::Quick
)
target_link_libraries(appthe_project PRIVATE Qt6::Core)

include(GNUInstallDirs)
install(TARGETS appthe_project
    BUNDLE DESTINATION .
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
