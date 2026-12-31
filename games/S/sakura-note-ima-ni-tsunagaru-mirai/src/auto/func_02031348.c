/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { s32 u0[4]; s32 step; s32 u1[5]; s32 target; s32 u2[2]; s32 cur; } Fade;
extern Fade data_021b1ae4;

void func_02031348(s32 arg0, s32 arg1) {
    if (arg1 == (data_021b1ae4.cur >> 16)) {
        data_021b1ae4.step = 0;
    } else if (arg0 == 0) {
        data_021b1ae4.cur = arg1 << 16;
        data_021b1ae4.step = 0;
    } else {
        data_021b1ae4.target = arg1;
        data_021b1ae4.step = ((arg1 << 16) - data_021b1ae4.cur) / arg0;
    }
}
