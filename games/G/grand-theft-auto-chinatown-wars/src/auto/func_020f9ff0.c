/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK func_020f9d9c;
extern M2C_UNK func_020f9ddc;

s32 func_020f9ff0(s32 arg0) {
    func_02148adc(arg0 + 4, 0x1E, 0x20, &func_020f9d9c, &func_020f9ddc);
    return arg0;
}
