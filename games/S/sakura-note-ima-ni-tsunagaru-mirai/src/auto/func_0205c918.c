#include "m2c.h"

M2C_UNK func_0205849c();   /* extern */

s32 func_0205c918(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r3;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x66C);
    var_r3  = 1;
    if (temp_r2 == 0x11) {
        if ((arg1 != 0x16) && (arg1 != 0x11)) {
            if ((M2C_FIELD(arg0, s32 *, 0x690) == 1) && (temp_r2 != M2C_FIELD(arg0, s32 *, 0x674))) {
                M2C_FIELD(arg0, s32 *, 0x67C) = (s32) M2C_FIELD(arg0, s32 *, 0x6A8);
                M2C_FIELD(arg0, s32 *, 0x66C) = (s32) M2C_FIELD(arg0, s32 *, 0x674);
                M2C_FIELD(arg0, s32 *, 0x6D0) = (s32) M2C_FIELD(arg0, s32 *, 0x6AC);
                M2C_FIELD(arg0, s32 *, 0x6D4) = (s32) M2C_FIELD(arg0, s32 *, 0x6B0);
                M2C_FIELD(arg0, s32 *, 0x6D8) = (s32) M2C_FIELD(arg0, s32 *, 0x6B4);
                M2C_FIELD(arg0, s32 *, 0x270) = (s32) M2C_FIELD(arg0, s32 *, 0x6E0);
                M2C_FIELD(arg0, s32 *, 0x274) = (s32) M2C_FIELD(arg0, s32 *, 0x6E4);
                M2C_FIELD(arg0, u16 *, 0x26C) = (u16) M2C_FIELD(arg0, u16 *, 0x6DC);
                func_0205849c(arg0, 0, M2C_FIELD(arg0, u16 *, 0x6E8), M2C_FIELD(arg0, s32 *, 0x6EC));
                var_r3 = 0;
            }
        }
    }
    return var_r3;
}
