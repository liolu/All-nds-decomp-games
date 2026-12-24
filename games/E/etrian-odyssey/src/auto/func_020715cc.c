#include "m2c.h"

void *func_02039438();                              /* extern */
M2C_UNK func_02039ef0(s32);                         /* extern */

s32 func_020715cc(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r0;
    void *temp_r0;

    func_02039ef0(M2C_FIELD(arg0, s32 *, 0));
    temp_r0 = func_02039438();
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x18);
    var_r0 =
        (s32) (((u32) ((M2C_FIELD(temp_r0, s32 *, 0x30) - temp_r2) << 0xA) / (u32) (M2C_FIELD(arg0, s32 *, 0x1C) - temp_r2)) *
               0x44) >>
        0xA;
    if (var_r0 > 0x44) {
        var_r0 = 0x44;
    }
    if ((arg1 == 0) && (M2C_FIELD(arg0, u8 *, 5) != 0) && (M2C_FIELD(arg0, s32 *, 0x10) == 0) &&
        (M2C_FIELD(arg0, s32 *, 0x20) == var_r0)) {
        var_r0 += 1;
    }
    if ((u32) M2C_FIELD(temp_r0, u8 *, 0x48) >= 0x46U) {
        var_r0 = 0;
    }
    return var_r0;
}
