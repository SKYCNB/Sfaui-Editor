//Sfaui的大体运行框架


#ifndef SFAUI_H
#define SFAUI_H
#include "imgui.h"
#include "sfaui_view.h"

#define SFAUI_VERSION 2.0

enum SFAUI_RUN_MODE_TYPE{
    R_DEFULT,
    R_ANDROID,
    R_WINDOWS
    };
    
extern SFAUI_RUN_MODE_TYPE SFAUI_RUN_MODE;

bool Sfaui_Init();
#endif // SFAUI_H
