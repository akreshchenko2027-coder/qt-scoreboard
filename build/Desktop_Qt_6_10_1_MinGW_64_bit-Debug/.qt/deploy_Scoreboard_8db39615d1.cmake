include("F:/Работа, эдиты и учеба/По урокам/dz/Scoreboard/build/Desktop_Qt_6_10_1_MinGW_64_bit-Debug/.qt/QtDeploySupport.cmake")
include("${CMAKE_CURRENT_LIST_DIR}/Scoreboard-plugins.cmake" OPTIONAL)
set(__QT_DEPLOY_I18N_CATALOGS "qtbase")

qt6_deploy_runtime_dependencies(
    EXECUTABLE "F:/Работа, эдиты и учеба/По урокам/dz/Scoreboard/build/Desktop_Qt_6_10_1_MinGW_64_bit-Debug/Scoreboard.exe"
    GENERATE_QT_CONF
)
