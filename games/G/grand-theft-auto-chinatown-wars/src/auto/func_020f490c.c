/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK func_02039634;
extern M2C_UNK func_020f494c;

void *func_020f490c(void *arg0) {
    func_02148adc(arg0, 4, 4, &func_020f494c, &func_02039634);
    M2C_FIELD(arg0, u8 *, 0x10) = (u8) (M2C_FIELD(arg0, u8 *, 0x10) & ~0xF);
    M2C_FIELD(arg0, u8 *, 0x10) = (u8) (M2C_FIELD(arg0, u8 *, 0x10) & ~0xF0);
    M2C_FIELD(arg0, u8 *, 0x11) = (u8) (M2C_FIELD(arg0, u8 *, 0x11) & ~0xF);
    M2C_FIELD(arg0, s8 *, 0x12) = 4;
    M2C_FIELD(arg0, s8 *, 0x13) = 0;
    return arg0;
}
