/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK func_020f9064;
extern M2C_UNK func_020f906c;

void *func_020f9034(void *arg0) {
    func_02148adc(arg0, 0x20, 8, &func_020f9064, &func_020f906c);
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    return arg0;
}
