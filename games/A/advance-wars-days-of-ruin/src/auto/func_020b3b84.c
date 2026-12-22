#include "m2c.h"

M2C_UNK func_02086810();                /* extern */
u16 func_020a8aac();                        /* extern */
M2C_UNK func_020bef44();                            /* extern */
s32 func_020befd8();                                /* extern */
s32 func_020bf084();                             /* extern */
M2C_UNK func_020bf0dc();                /* extern */
M2C_UNK func_020bf798();                            /* extern */
s32 func_020cd6d4();                                /* extern */
M2C_UNK func_020e4870();                            /* extern */
extern void **data_027e0058;

void func_020b3b84(void) {
    s32 temp_r0;
    s32 var_r6;
    u16 temp_r0_2;

    temp_r0 = func_020befd8();
    if (temp_r0 != 0) {
        func_020bef44();
        if (func_020bf084(temp_r0) == 0) {
            func_020bf0dc(0, temp_r0);
            func_020e4870();
        }
    }
    if (func_020cd6d4() != 0) {
        var_r6 = 0;
        do {
            temp_r0_2 = func_020a8aac(M2C_FIELD(*data_027e0058, u16 *, 0x5142), var_r6);
            if (temp_r0_2 != 0) {
                func_02086810(temp_r0_2, 1);
            }
            var_r6 += 1;
        } while (var_r6 < 4);
        func_02086810(M2C_FIELD(*data_027e0058, u16 *, 0x5142), 1);
    }
    func_020bf798();
}
