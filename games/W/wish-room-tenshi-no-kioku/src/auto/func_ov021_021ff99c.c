#include "m2c.h"

s32 func_020977d4();
extern u8 data_0211020c[];

u8 func_ov021_021ff99c(s32 arg0, s32 arg1) {
    u8 v[4] = {0, 0, 0, 0};

    v[1] = func_020977d4(data_0211020c, 5);
    v[2] = func_020977d4(data_0211020c, 1);
    if (arg1 <= 0 || arg1 > 4) {
        return 0;
    }
    return v[arg1];
}
