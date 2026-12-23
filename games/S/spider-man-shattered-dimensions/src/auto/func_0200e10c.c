/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_0200965c();                         /* extern */
M2C_UNK func_0200f138();                         /* extern */
M2C_UNK func_02104d80(); /* extern */
extern M2C_UNK func_02006ca4;

void *func_0200e10c(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r5 != 0) {
        func_0200965c(temp_r5 + 0x24);
        func_0200965c(temp_r5 + 0x18);
        func_0200965c(temp_r5 + 0xC);
        func_0200f138(temp_r5);
        func_02009540(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_r5_2 != 0) {
        func_0200965c(temp_r5_2 + 0x24);
        func_0200965c(temp_r5_2 + 0x18);
        func_0200965c(temp_r5_2 + 0xC);
        func_0200f138(temp_r5_2);
        func_02009540(temp_r5_2);
    }
    func_02009540(M2C_FIELD(arg0, s32 *, 0x54));
    func_02104d80(arg0, 2, 0x24, &func_02006ca4);
    return arg0;
}
