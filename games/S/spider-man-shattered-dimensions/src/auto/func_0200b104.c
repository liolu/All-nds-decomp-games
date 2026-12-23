/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02006cb4();                            /* extern */
s32 func_02009520();                        /* extern */
M2C_UNK func_0200afd0();                            /* extern */
M2C_UNK func_0200b3c4();                   /* extern */
M2C_UNK func_02108780();                   /* extern */
s32 func_02109794();                        /* extern */
M2C_UNK func_021097a8();                         /* extern */
extern s8 data_02158294;
extern M2C_UNK data_021582b0;

void func_0200b104(void) {
    s32 temp_r0;

    func_021097a8(-1);
    func_02006cb4();
    temp_r0 = func_02109794(0, 0);
    func_02109794(func_02009520(temp_r0, 0), temp_r0);
    func_02006cb4();
    func_02108780(&data_021582b0);
    func_0200b3c4(&data_021582b0);
    data_02158294 = 0;
    func_0200afd0();
}
