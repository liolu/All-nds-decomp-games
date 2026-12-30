/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"

extern Unit *Get_aONEOBJadrsByCharno(int);
extern void SetLoopFlagAikyoEffect(int, int, int, int);
void SetLoopFlagForAikyoEffect(int effectNo, int charNo, int loop, int loopArg) {
    int unitNo = -1;
    if (charNo != -1) {
        Unit *unit = Get_aONEOBJadrsByCharno(charNo);
        if (unit) {
            unitNo = unit->unitNo;
        }
    }
    SetLoopFlagAikyoEffect(effectNo, unitNo, loop, loopArg);
}
