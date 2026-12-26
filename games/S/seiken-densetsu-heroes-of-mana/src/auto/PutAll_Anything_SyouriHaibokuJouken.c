/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct G {
    u8 pad[0xF0];
    u16 a[2];
    u16 b[4];
} G;
extern G *data_ov000_0204d468;
void MIi_CpuClear16(u16, void *, u32);
void PutSyouriHaibokuBoard(s32, s32 *, s32);

void PutAll_Anything_SyouriHaibokuJouken(s32 mode, s32 *list) {
    s32 n;
    s32 i;
    s32 v;
    if (mode == 0) {
        MIi_CpuClear16(0, data_ov000_0204d468->a, 4);
    } else {
        MIi_CpuClear16(0, data_ov000_0204d468->b, 8);
    }
    n = 0;
    for (i = 0; i < 4; i++) {
        if ((v = list[i]) != 0) {
            if (mode == 0) {
                if (n < 2) {
                    data_ov000_0204d468->a[n] = v;
                }
            } else if (n < 4) {
                data_ov000_0204d468->b[n] = v;
            }
            n++;
        }
    }
    PutSyouriHaibokuBoard(mode, list, n);
}
