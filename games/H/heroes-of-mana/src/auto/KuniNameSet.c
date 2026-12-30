/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void PutSituationGageIcon(int, int, int);
void KuniNameSet(int idx, int v) {
    if (idx < 4) {
        Nation *u     = gGameData->nations;
        u[idx].nameNo = v;
        PutSituationGageIcon(1, 0x80, 0xb0);
    }
}
