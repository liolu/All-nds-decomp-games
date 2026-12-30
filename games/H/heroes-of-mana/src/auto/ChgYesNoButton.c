/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

ComIcon *SearchComObjByComno(u8 *, s32);

void ChgYesNoButton(s32 mode, s32 pressed) {
    ComIcon *yes = SearchComObjByComno(gBattle->icons_arr, 0xFFA9);
    ComIcon *no  = SearchComObjByComno(gBattle->icons_arr, 0xFFAA);
    if (yes != NULL && no != NULL) {
        switch (mode) {
            case 0:
                yes->animFrame    = 0;
                yes->animNo       = yes->param + pressed * 2;
                yes->loadFlags[0] = 0x8000;
                no->animFrame     = 0;
                no->animNo        = no->param + pressed * 2;
                no->loadFlags[0]  = 0x8000;
                break;
            case 1:
                yes->animFrame    = 0;
                yes->animNo       = yes->param + pressed * 2;
                yes->loadFlags[0] = 0x8000;
                break;
            case 2:
                no->animFrame    = 0;
                no->animNo       = no->param + pressed * 2;
                no->loadFlags[0] = 0x8000;
                break;
        }
    }
}
