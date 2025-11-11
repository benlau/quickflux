query_qmake(QT_INSTALL_QML QT_IMPORTS_DIR)

set(PLUGIN_DIR ${QT_IMPORTS_DIR}/QuickFlux)

add_library(quickflux_plugin
    MODULE
    quickflux_plugin.cpp
)

target_link_libraries(quickflux_plugin
    PRIVATE
    QuickFlux::quickflux
)

install(TARGETS quickflux_plugin
    LIBRARY DESTINATION "${PLUGIN_DIR}"
)

install(FILES qmldir DESTINATION "${PLUGIN_DIR}")
