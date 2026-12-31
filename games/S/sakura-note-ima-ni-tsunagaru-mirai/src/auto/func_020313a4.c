/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 unk_00[6];
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
} Data1AE4;
extern Data1AE4 data_021b1ae4;

void func_020313a4(s32 arg0, s32 arg1) {
    if (arg1 == (data_021b1ae4.unk_18 >> 16)) {
        data_021b1ae4.unk_20 = 0;
        return;
    }
    if (arg0 == 0) {
        data_021b1ae4.unk_18 = arg1 << 16;
        data_021b1ae4.unk_20 = 0;
        return;
    }
    data_021b1ae4.unk_1C = arg1;
    data_021b1ae4.unk_20 = ((arg1 << 16) - data_021b1ae4.unk_18) / arg0;
}
