/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void AddCarisumaToParty(s32, s32);
void SetUpCarisumaSally(void);

void SG_setParty(void) {
    if (gBattle->storyProgress >= 0x19) {
        AddCarisumaToParty(0x3C, 0);
    } else {
        AddCarisumaToParty(1, 0);
    }
    AddCarisumaToParty(2, 1);
    if (gBattle->storyProgress >= 2) {
        AddCarisumaToParty(3, 2);
        AddCarisumaToParty(4, 3);
        AddCarisumaToParty(5, 4);
    }
    if (gBattle->storyProgress >= 4) {
        AddCarisumaToParty(7, 6);
    }
    if (gBattle->storyProgress >= 5) {
        AddCarisumaToParty(0xA, 9);
        AddCarisumaToParty(9, 8);
    }
    if (gBattle->storyProgress >= 6) {
        AddCarisumaToParty(0xB, 0xA);
    }
    if (gBattle->storyProgress >= 9) {
        AddCarisumaToParty(6, 5);
    }
    if (gBattle->storyProgress >= 0xB) {
        AddCarisumaToParty(8, 7);
    }
    SetUpCarisumaSally();
}
