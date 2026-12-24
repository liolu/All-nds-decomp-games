/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b6808();                         /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK func_020b6778;
extern M2C_UNK func_020b67c0;

s32 func_020b67c4(s32 arg0) {
    func_02148adc(arg0 + 0xC, 0xC, 0xC, &func_020b6778, &func_020b67c0);
    func_020b6808(arg0);
    return arg0;
}
