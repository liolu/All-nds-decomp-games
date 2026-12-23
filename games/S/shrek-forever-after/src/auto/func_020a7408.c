/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020269a8();              /* extern */
s32 func_0202c298();                             /* extern */
M2C_UNK func_020caa98();           /* extern */
extern M2C_UNK data_020fc590;
extern M2C_UNK data_020fc596;

void func_020a7408(void *arg0, s32 arg1, s32 arg2) {
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0202c298(M2C_FIELD(arg0, s32 *, 0x20) + 8);
    if (arg2 != 0) {
        func_020269a8(temp_r0, &data_020fc590);
        sp8 = 0x35881EDA;
        spC = 0xD551ADAE;
        func_020caa98(&spC, &sp8, 0);
        return;
    }
    func_020269a8(temp_r0, &data_020fc596);
    sp0 = 0xDEFA5CC0;
    sp4 = 0xD551ADAE;
    func_020caa98(&sp4, &sp0, 0);
}
