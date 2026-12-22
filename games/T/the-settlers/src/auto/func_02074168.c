#include "m2c.h"

M2C_UNK func_02000e5c();                     /* extern */
extern s32 data_020aecd8;
extern M2C_UNK data_020aef5c;
extern M2C_UNK data_027e0000;

void func_02074168(void) {
    if ((M2C_FIELD(&data_020aef5c, u8 *, 1) != 0) && (data_020aecd8 != 0)) {
        M2C_FIELD(&data_020aef5c, s8 *, 2) = (s8) (M2C_FIELD(&data_020aef5c, s8 *, 2) + 1);
        if ((s32) M2C_FIELD(&data_020aef5c, s8 *, 2) > 3) {
            M2C_FIELD(&data_020aef5c, s8 *, 2) = 0;
            M2C_FIELD(&data_020aef5c, s8 *, 0) = (s8) (M2C_FIELD(&data_020aef5c, s8 *, 0) - 1);
            if ((s32) M2C_FIELD(&data_020aef5c, s8 *, 0) < -0xC) {
                M2C_FIELD(&data_020aef5c, s8 *, 0) = 0;
            }
            func_02000e5c(0x0400106C, M2C_FIELD(&data_020aef5c, s8 *, 0));
        }
    }
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}
