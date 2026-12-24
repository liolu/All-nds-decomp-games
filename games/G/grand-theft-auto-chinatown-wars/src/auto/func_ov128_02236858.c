/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02054564();                 /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK data_ov128_022371f4;
extern M2C_UNK func_ov128_02236de4;
extern M2C_UNK func_ov128_02236dfc;

void *func_ov128_02236858(void *arg0) {
    func_02054564(arg0, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov128_022371f4;
    M2C_FIELD(arg0, s8 *, 0xA0)    = 0x4F;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    func_02148adc(arg0 + 0xA8, 4, 0x3C, &func_ov128_02236de4, &func_ov128_02236dfc);
    return arg0;
}
