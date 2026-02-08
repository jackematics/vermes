@echo off

mkdir ..\build
pushd ..\build
cl -Zi c:\projects\vermes\code\win32_vermes.cpp user32.lib
popd
