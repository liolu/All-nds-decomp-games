/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02001688();
extern M2C_UNK data_021714a0;

void func_020017bc(s32 arg0) {
    s32 var_r4;

    M2C_FIELD(&data_021714a0, s32 *, 0x6C) = 0;
    var_r4                                 = M2C_FIELD(arg0, void **, 0x14);
    if (var_r4 != M2C_FIELD(arg0, s32 *, 0x18)) {
        do {
            if (M2C_FIELD(var_r4, s32 *, 4) & 0x80000000) {
                func_02001688((s32) arg0, (s32) var_r4, 0x7FFFFFFF);
            }
            var_r4 += M2C_FIELD(var_r4, s32 *, 0);
        } while (var_r4 != M2C_FIELD(arg0, s32 *, 0x18));
    }
}
