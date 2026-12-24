/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
M2C_UNK func_02137d00();                    /* extern */
s32 func_0213cd24();                                /* extern */
s32 func_0213cd68();                        /* extern */
M2C_UNK func_0213d044();                            /* extern */
extern M2C_UNK data_021fbec0;

s32 func_0213cbbc(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_021366d4();
    if (func_0213cd24() != 0) {
        func_021366e8(temp_r4);
        return 3;
    }
    var_r0 = func_0213cd68(1, 0);
    if (var_r0 == 0) {
        func_0213d044();
        func_02137d00(0xA, 0);
        M2C_FIELD(&data_021fbec0, s32 *, 4) = 0;
        M2C_FIELD(&data_021fbec0, s16 *, 0) = 0;
        func_021366e8(temp_r4);
        var_r0 = 0;
    }
    return var_r0;
}
