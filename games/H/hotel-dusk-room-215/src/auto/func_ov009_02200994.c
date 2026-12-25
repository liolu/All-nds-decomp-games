#include "m2c.h"

extern M2C_UNK data_ov009_02201c60;

void func_ov009_02200994(s32 arg0, s32 arg1, s32 arg2) {
    s32 i;
    s32 mid;
    f32 *e;

    mid = (arg1 + arg2) / 2;
    e   = (f32 *) arg0;
    for (i = arg1; i <= arg2; i++) {
        if (i != mid) {
            e[i + 0x1E4] -= M2C_FIELD(&data_ov009_02201c60, f32 *, 0x10);
            if (e[i + 0x1C + 0x1E4] < e[i + 0x1E4]) {
                e[i + 0x1E4] = e[i + 0x1C + 0x1E4];
            }
        }
    }
}
