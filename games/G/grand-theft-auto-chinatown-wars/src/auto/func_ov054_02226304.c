/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2234();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_ov054_02225310();                   /* extern */
M2C_UNK func_ov054_02225364();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov054_02228708;

void func_ov054_02226304(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    if (func_020a6f30(&data_021ec67c) != 0) {
        func_020a3818(sp4, &data_ov054_02228708);
        func_020a6cf8(sp10, &data_021ec67c);
        func_020a2998(sp1C, sp10, sp4);
        func_020a2990(sp0, sp1C);
        if (func_020a2234(sp0, 0x64) != 0) {
            func_ov054_02225364(arg0);
            return;
        }
        func_ov054_02225310(arg0);
    }
}
