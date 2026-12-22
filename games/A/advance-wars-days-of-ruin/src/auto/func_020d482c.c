#include "m2c.h"

M2C_UNK func_02007ef4();           /* extern */
s32 func_020846a4();                                /* extern */
s32 func_02084830();                                /* extern */
M2C_UNK func_02091c20();            /* extern */
M2C_UNK func_020945f8();                            /* extern */
M2C_UNK func_0209f390();                            /* extern */
M2C_UNK func_020a2148();                     /* extern */
s16 func_020a89a4();                             /* extern */
s32 func_020c7e6c();                             /* extern */
extern M2C_UNK data_02168f14;
extern void **data_027e0058;

void func_020d482c(void) {
    s32 temp_r4;
    s32 var_r2;
    u16 temp_r1;

    if (!(((u32) (M2C_FIELD(&data_02168f14, u16 *, 0) << 0x1D) >> 0x1D) & 0xFF)) {
        func_0209f390();
    }
    if (func_020846a4() != 0) {
        var_r2  = 0;
        temp_r1 = M2C_FIELD(*data_027e0058, u16 *, 0x5142);
        if (((u32) temp_r1 >= 0xE1U) && ((u32) temp_r1 < 0x1A9U)) {
            var_r2 = 1;
        }
        if (var_r2 != 0) {
            temp_r4 = func_020c7e6c(0xE1U);
            func_02007ef4(func_020c7e6c(M2C_FIELD(*data_027e0058, u16 *, 0x5142)), temp_r4, 0x54);
            M2C_FIELD(*data_027e0058, s16 *, 0x5142) = 0xE1;
        }
        if (func_02084830() != 0) {
            M2C_FIELD(&data_02168f14, s16 *, 4) = func_020a89a4(M2C_FIELD(*data_027e0058, u16 *, 0x5142));
        }
    }
    func_020945f8();
    func_020a2148(0);
    func_02091c20(0x19, 1);
}
