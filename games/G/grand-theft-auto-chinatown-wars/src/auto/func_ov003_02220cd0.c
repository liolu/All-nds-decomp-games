/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6a8c();                         /* extern */
M2C_UNK func_020b8d1c();                            /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK data_0215a870;
extern M2C_UNK func_020aa740;
extern M2C_UNK func_020aa800;

void *func_ov003_02220cd0(void *arg0) {
    func_020b8d1c();
    func_020a6a8c(arg0 + 8);
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0215a870;
    func_02148adc(arg0 + 0x10, 2, 0xC, &func_020aa740, &func_020aa800);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    return arg0;
}
