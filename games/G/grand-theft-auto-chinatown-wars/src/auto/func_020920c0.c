/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ff9590();                /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK data_0215a30c;
extern M2C_UNK data_0215f8a4;
extern M2C_UNK data_027e0080;
extern M2C_UNK data_027e00d4;
extern M2C_UNK func_02087308;
extern M2C_UNK func_0209215c;

void *func_020920c0(void *arg0) {
    void *temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a30c;
    temp_r0                        = func_01ff9590(&data_027e00d4, 8);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, void **, 0) = arg0;
        M2C_FIELD(temp_r0, s32 *, 4)   = 0;
    }
    M2C_FIELD(arg0, void **, 4)    = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 4)   = (s32) (M2C_FIELD(temp_r0, s32 *, 4) + 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215f8a4;
    M2C_FIELD(arg0, s8 *, 8)       = 0;
    func_02148adc(arg0 + 0xC, 0xA, 4, &func_0209215c, &func_02087308);
    M2C_FIELD(arg0, M2C_UNK **, 0x34)   = &data_027e0080;
    M2C_FIELD(&data_027e0080, s32 *, 4) = (s32) (M2C_FIELD(&data_027e0080, s32 *, 4) + 1);
    M2C_FIELD(arg0, s8 *, 0x38)         = 1;
    M2C_FIELD(arg0, s32 *, 0x3C)        = 3;
    M2C_FIELD(arg0, M2C_UNK **, 0x40)   = &data_027e0080;
    M2C_FIELD(&data_027e0080, s32 *, 4) = (s32) (M2C_FIELD(&data_027e0080, s32 *, 4) + 1);
    M2C_FIELD(arg0, M2C_UNK **, 0x44)   = &data_027e0080;
    M2C_FIELD(&data_027e0080, s32 *, 4) = (s32) (M2C_FIELD(&data_027e0080, s32 *, 4) + 1);
    M2C_FIELD(arg0, s32 *, 0x48)        = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)        = 0;
    M2C_FIELD(arg0, s32 *, 0x50)        = 0x10041B;
    M2C_FIELD(arg0, s32 *, 0x54)        = 0;
    M2C_FIELD(arg0, s32 *, 0x58)        = 0x271000;
    return arg0;
}
