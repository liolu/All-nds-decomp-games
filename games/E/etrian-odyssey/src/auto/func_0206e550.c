/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

s32 func_02049cf0(u8);                              /* extern */
M2C_UNK func_0206b6c0(void *, M2C_UNK, s8);         /* extern */
extern M2C_UNK data_020c20d4;

void func_0206e550(void *arg0, s32 arg1) {
    s8 var_r5;
    u32 temp_r2;

    if (arg0 == NULL) {
        return;
    }
    temp_r2 = M2C_FIELD(arg0, u32 *, 0);
    if (((u8) (temp_r2 >> 0x10) != 2) && (arg0 != NULL)) {
        var_r5 = ((s8 *) &data_020c20d4)[arg1];
        if ((s32) var_r5 > 0) {
            var_r5 = M2C_FIELD(arg0, s8 *, 0x282) + (s8) (var_r5 + func_02049cf0((u8) (u16) temp_r2));
        }
        func_0206b6c0(arg0, 2, var_r5);
    }
}
