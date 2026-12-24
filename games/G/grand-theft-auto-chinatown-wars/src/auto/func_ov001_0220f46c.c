/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210cb38();                                /* extern */
s32 func_0210fa6c();                                /* extern */
M2C_UNK func_02136ea8();               /* extern */
M2C_UNK func_ov001_02203e40();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02206ef0();              /* extern */
s32 func_ov001_02211018();                          /* extern */
M2C_UNK func_ov001_0221524c();                   /* extern */
M2C_UNK func_ov001_02215510();              /* extern */
extern u8 data_ov001_0221d8fc;
extern M2C_UNK func_ov001_0220b934;
extern M2C_UNK func_ov001_0220f544;

void func_ov001_0220f46c(void) {
    s32 temp_r4;

    temp_r4 = func_ov001_02211018();
    if (func_0210cb38() != 0) {
        func_02136ea8(func_0210fa6c(), temp_r4 + 0xF0, 0xE);
        func_02136ea8(func_0210fa6c(), temp_r4 + 0x1F0, 0xE);
        func_ov001_02203e40();
        func_ov001_0221524c(0);
        func_ov001_02215510(0, 0x15);
        if (data_ov001_0221d8fc == 0) {
            func_ov001_02206ef0(0, 1);
            func_ov001_02206ee4(&func_ov001_0220b934);
            return;
        }
        func_ov001_02206ef0(0, 1);
        func_ov001_02206ee4(&func_ov001_0220f544);
    }
}
