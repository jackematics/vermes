#include <windows.h>

int CALLBACK WinMain(
  HINSTANCE hInstance,
  HINSTANCE hPrevInstance,
  LPSTR     lpCmdLine,
  int       nCmdShow 
) 
{
  MessageBox(0, "This is project vermes", "Vermes", MB_OK|MB_ICONINFORMATION);

  return(0);
};
