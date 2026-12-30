/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
Unit *Get_aONEOBJadrsByCharno(s32);
s32 CheckAikyoEffect(s32, s32);

s32 IsThereAikyoEffect(s32 effectNo, s32 charNo) {
    s32 unitNo = -1;
    if (charNo != -1) {
        Unit *unit = Get_aONEOBJadrsByCharno(charNo);
        if (unit != NULL) {
            unitNo = unit->unitNo;
        }
    }
    return CheckAikyoEffect(effectNo, unitNo);
}
