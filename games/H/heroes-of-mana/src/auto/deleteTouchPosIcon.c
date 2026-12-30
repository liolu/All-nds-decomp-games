/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 deleteComObj(void *);

void deleteTouchPosIcon(void) {
    if (gBattle->touchIcon != 0) {
        deleteComObj(((u8 *) gBattle) + 0x790);
        gBattle->touchIcon = 0;
    }
}
