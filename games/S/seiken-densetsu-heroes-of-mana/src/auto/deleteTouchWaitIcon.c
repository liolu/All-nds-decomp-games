/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 deleteComObjByComno(void *, s32);
s32 deleteTouchWaitIconInShip(u32);

void deleteTouchWaitIcon(void) {
    u32 inShip2;

    inShip2 = gBattle->inShip;
    if (inShip2 != 0) {
        deleteTouchWaitIconInShip(inShip2);
    } else {
        deleteComObjByComno(((u8 *) gBattle) + 0x78C, 0xFFBC);
    }
}
