cmake_minimum_required(VERSION 3.16)

project(QT_C_Project8_Merkkitaulukko LANGUAGES C)

add_executable(QT_C_Project8_Merkkitaulukko main.c)

include(GNUInstallDirs)
install(TARGETS QT_C_Project8_Merkkitaulukko
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
