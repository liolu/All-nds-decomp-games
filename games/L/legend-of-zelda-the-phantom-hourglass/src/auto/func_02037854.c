#include "m2c.h"

s32 func_02037724();                                /* extern */
M2C_UNK func_02039208();             /* extern */
M2C_UNK func_ov000_020d77e4();    /* extern */
M2C_UNK func_ov009_02114810(); /* extern */
extern M2C_UNK data_027e0d54;
extern M2C_UNK data_ov000_020eec9c;

void func_02037854(void *arg0, void *arg1) {
    M2C_UNK var_r2;
    s32 var_r0;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x1C);
    if ((temp_r0 != 1) && (temp_r0 != 2)) {
        return;
    }
    if ((s32) M2C_FIELD(arg0, s16 *, 0x1E) > 0) {
        M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (M2C_FIELD(arg0, s16 *, 0x1E) - func_02037724());
        if ((s32) M2C_FIELD(arg0, s16 *, 0x1E) < 0) {
            M2C_FIELD(arg0, s16 *, 0x1E) = 0;
        }
        if (M2C_FIELD(arg0, s16 *, 0x1E) != 0x1E) {
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x1C) == 2) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        func_ov009_02114810(&data_027e0d54, 0, var_r2);
        return;
    }
    if (M2C_FIELD(&data_027e0d54, u8 *, 0xD) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x1C) = 0U;
    func_ov000_020d77e4(&data_ov000_020eec9c, 0x18);
    M2C_FIELD(arg1, s8 *, 0x151) = 3;
    func_02039208(arg1, 1);
}
