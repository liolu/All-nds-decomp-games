/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern void MIi_CpuClear16(u16, void *, u32);
extern void SetSyouriHaibokuMesNo(s32, s32, u32 *);
extern void PutSyouriHaibokuBoard(s32, s32 *, s32);

void PutAll_SyouriJouken(void) {
    u32 buf;
    s32 vals[4];
    s32 n;
    s32 i;
    s32 sh;
    u32 v;
    MIi_CpuClear16(0, &buf, 4);
    SetSyouriHaibokuMesNo(0, gBattle->victoryTextNo, &buf);
    MIi_CpuClear16(0, gBattle->victoryMesNos_arr, 4);
    n = 0;
    for (i = 0, sh = 0; i < 4; i++, sh += 8) {
        v       = (buf >> sh) & 0xff;
        vals[i] = v;
        if (v != 0) {
            if (n < 2) {
                gBattle->victoryMesNos_arr[n] = v;
            }
            n++;
        }
    }
    PutSyouriHaibokuBoard(0, vals, n);
}
