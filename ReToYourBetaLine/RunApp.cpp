#include "view.h"
#include "service.h"

using namespace std;

struct GameSettings gameSettings;
struct archive player;
struct archive currentSave[4];
MMenuMState mmstate = MainMenu;
LSVState loadSaveviewState = Smenu;
STVState stvsate = STView;

int main() {

    showMenuView();
    return 0;
}