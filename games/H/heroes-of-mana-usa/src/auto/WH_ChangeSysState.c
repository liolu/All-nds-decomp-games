/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern s32 sWhStateNames[];
extern u8 sFmtStateArrow;
extern u8 sFmtStateLine;

void WH_ChangeSysState(s32 state) {
    if (gWhWork.debugPrint != 0) {
        ((void (*)(const void *, ...)) gWhWork.debugPrint)(&sFmtStateArrow, sWhStateNames[gWhWork.state]);
    }
    gWhWork.state = state;
    if (gWhWork.debugPrint != 0) {
        ((void (*)(const void *, ...)) gWhWork.debugPrint)(&sFmtStateLine, sWhStateNames[state]);
    }
}
