#include "m2c.h"

M2C_UNK func_0207bfb4();                            /* extern */
extern void *data_0214bfa4;
extern s32 *data_027e01d8;

void func_0207bf00(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r4;

    M2C_FIELD(data_0214bfa4, s32 *, 0) = (s32) (arg0 >> 3);
    M2C_FIELD(data_0214bfa4, s32 *, 4) = (s32) (arg1 >> 3);
    func_0207bfb4();
    temp_r1                                                       = arg0 & 7;
    temp_r2                                                       = M2C_FIELD(data_0214bfa4, s32 *, 0xC);
    temp_r0                                                       = arg1 & 7;
    M2C_FIELD((*data_027e01d8 + ((u8) temp_r2 * 2)), s16 *, 0x38) = (s16) (7 - temp_r1);
    M2C_FIELD((*data_027e01d8 + ((u8) temp_r2 * 2)), s16 *, 0x40) = (s16) (-3 - temp_r0);
    temp_r4                                                       = M2C_FIELD(data_0214bfa4, s32 *, 8);
    M2C_FIELD((*data_027e01d8 + ((u8) temp_r4 * 2)), s16 *, 0x38) = (s16) (0 - temp_r1);
    M2C_FIELD((*data_027e01d8 + ((u8) temp_r4 * 2)), s16 *, 0x40) = (s16) (0 - temp_r0);
}
