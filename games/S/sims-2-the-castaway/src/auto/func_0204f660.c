#include "m2c.h"

M2C_UNK _ZN12CFontManager10setSpacingEii(M2C_UNK, s32, s32); /* extern */
M2C_UNK func_02090564(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02090574(M2C_UNK, u16);                /* extern */
M2C_UNK func_0209060c(M2C_UNK, u32, u32);           /* extern */
M2C_UNK func_02090818(M2C_UNK, s32, s32);           /* extern */
M2C_UNK func_0209082c();                            /* extern */
M2C_UNK func_02090838(M2C_UNK, u16);                /* extern */
s32 func_02090aa8(M2C_UNK, M2C_UNK, s32, s32);      /* extern */
s32 func_0209f044(M2C_UNK *);                       /* extern */
void *func_020a1884();                              /* extern */
extern M2C_UNK data_020d6048;

s32 func_0204f660(M2C_UNK arg0, void *arg1, M2C_UNK arg2) {
    M2C_UNK var_r1;
    s32 var_r2;
    u32 var_r1_2;
    u32 var_r2_2;
    void *temp_r7;

    if (M2C_FIELD(arg1, s32 *, 0x18) != 0) {
        func_0209082c();
        if (M2C_FIELD(arg1, u16 *, 0x20) != 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        func_02090564(arg0, var_r1);
        func_02090838(arg0, M2C_FIELD(arg1, u16 *, 0x1C));
        func_02090574(arg0, M2C_FIELD(arg1, u16 *, 0x1E));
        _ZN12CFontManager10setSpacingEii(arg0, M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(arg1, s32 *, 0x14));
        var_r1_2 = (u32) M2C_FIELD(arg1, u32 *, 8) >> 5;
        var_r2_2 = (u32) M2C_FIELD(arg1, u32 *, 0xC) >> 5;
        if ((s32) var_r1_2 <= 0) {
            var_r1_2 = 1;
        }
        if ((s32) var_r2_2 <= 0) {
            var_r2_2 = 1;
        }
        func_0209060c(arg0, var_r1_2, var_r2_2);
        func_02090818(arg0, M2C_FIELD(arg1, s32 *, 0) << 0xC, M2C_FIELD(arg1, s32 *, 4) << 0xC);
        temp_r7 = func_020a1884();
        if (func_0209f044(&data_020d6048) == 7) {
            var_r2 = M2C_FIELD(temp_r7, s32 *, 0x1C);
        } else {
            var_r2 = M2C_FIELD(temp_r7, s32 *, 0x18);
        }
        return func_02090aa8(arg0, arg2, var_r2, M2C_FIELD(arg1, s32 *, 0x18));
    }
    return 1;
}
