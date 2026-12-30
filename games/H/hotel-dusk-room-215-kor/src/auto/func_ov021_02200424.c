#include "m2c.h"

s32 func_02099230();
extern u8 data_021105f8[];

u8 func_ov021_02200424(s32 arg0, s32 arg1) {
    u8 v[4] = {0, 0, 0, 0};

    v[1] = func_02099230(data_021105f8, 5);
    v[2] = func_02099230(data_021105f8, 1);
    if (arg1 <= 0 || arg1 > 4) {
        return 0;
    }
    return v[arg1];
}
