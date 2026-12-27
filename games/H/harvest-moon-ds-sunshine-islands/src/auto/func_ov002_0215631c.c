#include "m2c.h"

s32 func_02053ef4();                             /* extern */
s32 func_02090f08();                             /* extern */
s32 func_020a609c();                     /* extern */
s32 func_020a6fd0();                          /* extern */
s32 func_020a8264();                          /* extern */
s32 func_ov002_02159678();                          /* extern */
extern s32 data_020f57c0;

s32 func_ov002_0215631c(void *arg0) {
    s32 temp_r0;
    s32 var_r0;

    if (func_ov002_02159678() != 0) {
        return 0;
    }
    if (func_02090f08(data_020f57c0 + 0xAA) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return 0;
    }
    if (func_020a609c(arg0, func_020a8264(arg0)) != 0) {
        return 0;
    }
    if (func_02053ef4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), s32 *, 0x5C0)) != 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x238);
    if ((temp_r0 != 1) && (temp_r0 != 4)) {
        return 0;
    }
    if (func_020a6fd0(arg0) != 0) {
        return 0;
    }
    return 1;
}
