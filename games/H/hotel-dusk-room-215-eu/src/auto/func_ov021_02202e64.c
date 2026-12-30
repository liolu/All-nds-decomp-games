#include "m2c.h"

s32 func_020992cc();
extern u8 data_02113694[];

u8 func_ov021_02202e64(s32 arg0, s32 arg1) {
    u8 v[4] = {0, 0, 0, 0};

    v[1] = func_020992cc(data_02113694, 5);
    v[2] = func_020992cc(data_02113694, 1);
    if (arg1 <= 0 || arg1 > 4) {
        return 0;
    }
    return v[arg1];
}
