/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020c6b3c();                                /* extern */
extern M2C_UNK data_ov018_02288bb0;

s32 func_020c6ab4(s32 arg0, s32 arg1, void *arg2) {
    s32 var_r0;
    s32 var_r3;
    void *temp_r1;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg2, void **, 0x3C);
    var_r3  = 0;
    if (temp_r4 != NULL) {
        var_r3 = func_020c6b3c(arg0, arg1, arg2);
        if (var_r3 != 2) {
            temp_r1                        = temp_r4 + 0x7C;
            M2C_FIELD(temp_r1, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r1, s32 *, 0xC) | 0x400);
            if (!(M2C_FIELD(arg2, s32 *, 0x64) & 0x100)) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 != 0) {
                M2C_FIELD(temp_r4, s32 *, 0x44) = 0x14000;
            } else {
                M2C_FIELD(temp_r4, s32 *, 0x44) = -0x14000;
            }
            M2C_FIELD(temp_r4, s32 *, 0x48) = (s32) (0 - M2C_FIELD(&data_ov018_02288bb0, s32 *, 0x28));
        }
    }
    return var_r3;
}
