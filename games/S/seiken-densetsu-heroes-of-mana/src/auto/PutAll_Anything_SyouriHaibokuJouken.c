/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void MIi_CpuClear16(u16, void *, u32);
void PutSyouriHaibokuBoard(s32, s32 *, s32);

void PutAll_Anything_SyouriHaibokuJouken(s32 mode, s32 *list) {
    s32 n;
    s32 i;
    s32 v;
    if (mode == 0) {
        MIi_CpuClear16(0, gBattle->victoryMesNos_arr, 4);
    } else {
        MIi_CpuClear16(0, gBattle->defeatMesNos, 8);
    }
    n = 0;
    for (i = 0; i < 4; i++) {
        if ((v = list[i]) != 0) {
            if (mode == 0) {
                if (n < 2) {
                    gBattle->victoryMesNos_arr[n] = v;
                }
            } else if (n < 4) {
                gBattle->defeatMesNos[n] = v;
            }
            n++;
        }
    }
    PutSyouriHaibokuBoard(mode, list, n);
}
