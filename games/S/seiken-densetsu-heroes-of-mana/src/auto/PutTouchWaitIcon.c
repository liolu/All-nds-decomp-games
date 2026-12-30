/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern DisplayWork *gDisplay;
void PutTouchWaitIconInShip(s32, s32, s32);
ComIcon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void PutTouchWaitIcon(s32 screen, s32 x, s32 y) {
    BattleState *battle = gBattle;
    if (battle->inShip) {
        PutTouchWaitIconInShip(screen, x, y);
    } else {
        u8 *screenBlock = ((u8 *) gDisplay) + screen * 0x4b0;
        ComIcon *icon   = SetStatusIcon(0xffbc, 0x46, x, y, *(u16 *) (screenBlock + 0x56c), 0, 0, (s32) &battle->icons,
                                        battle->iconObjData0, screen);
        icon->unk_3E_7  = 1;
    }
}
