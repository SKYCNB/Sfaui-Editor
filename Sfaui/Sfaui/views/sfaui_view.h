//Sfaui视图组件

#ifndef SFAUI_VIEW_H
#define SFAUI_VIEW_H
#include <vector>
#include "imgui.h"
class sfaui_view {
public:

private:

virtual void View(){
    ImGui::Begin("Sfaui View");
    ImGui::End();
}

};

bool Sfaui_AttachView(sfaui_view *view); //绑定视图


extern std::vector<sfaui_view *> Sfaui_ViewChain; //视图链

#endif // SFAUI_VIEW_H
