/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK data_ov050_0222c1f0;
extern M2C_UNK func_ov050_0222890c;
extern M2C_UNK func_ov050_02228d14;

void *func_ov050_02228cb4(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov050_0222c1f0;
    func_02148adc(arg0 + 0x50, 2, 0x4C, &func_ov050_02228d14, &func_ov050_0222890c);
    func_02148adc(arg0 + 0xE8, 2, 0x4C, &func_ov050_02228d14, &func_ov050_0222890c);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1E)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1F)  = 0;
    M2C_FIELD(arg0, s8 *, 0x22)  = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    return arg0;
}
