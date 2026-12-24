/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa648();                   /* extern */
s32 func_01ffa838();                /* extern */
s32 func_01ffa854();                /* extern */
M2C_UNK func_0201f96c();                   /* extern */
M2C_UNK func_0201fd4c();                 /* extern */
M2C_UNK func_020201e8();                    /* extern */
M2C_UNK func_02020738();            /* extern */
s32 func_020210e8();                          /* extern */
M2C_UNK func_02028aec();                      /* extern */
M2C_UNK func_02028b04();                 /* extern */
M2C_UNK func_02136d48();            /* extern */
extern M2C_UNK data_0215a27c;
extern M2C_UNK data_027e02e8;
extern M2C_UNK data_027e03ec;

void func_02020658(void *arg0) {
    s32 var_r4;
    s32 var_r6;

    if (func_020210e8() != 0) {
        do {
            func_0201fd4c(arg0, 1);
        } while (func_020210e8(arg0) != 0);
    }
    var_r6                         = 0;
    M2C_FIELD(arg0, s32 *, 0)      = 0;
    M2C_FIELD(arg0, s32 *, 0x1D94) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D98) = 0;
    do {
        var_r4 = 0;
    loop_5:
        if (func_01ffa854(arg0, var_r6, var_r4) != 0) {
            func_02028b04(arg0 + 0x1D80, func_01ffa838(arg0, var_r6, var_r4));
            func_020201e8(func_01ffa838(arg0, var_r6, var_r4), 0);
            func_0201f96c(&data_027e03ec);
            func_02020738(arg0, var_r6, var_r4);
        }
        var_r4 += 1;
        if (var_r4 < 0x64) {
            goto loop_5;
        }
        var_r6 += 1;
    } while (var_r6 < 0x8C);
    func_02028aec(arg0 + 0x1D80);
    M2C_FIELD(arg0, s32 *, 0x1D90) = 0;
    M2C_FIELD(arg0, s8 *, 0x1DA0)  = 1;
    M2C_FIELD(arg0, s32 *, 0x1D78) = 0;
    func_02136d48(0, arg0 + 0x220, 0x1B58);
    func_02136d48(0, arg0 + 0x20, 0x200);
    M2C_FIELD(arg0, s32 *, 0)              = 0;
    M2C_FIELD(&data_0215a27c, s32 *, 0x10) = -1;
    func_01ffa648(&data_027e02e8);
}
