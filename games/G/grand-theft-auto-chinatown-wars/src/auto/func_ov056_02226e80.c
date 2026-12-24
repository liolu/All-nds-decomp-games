/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b4054();              /* extern */
M2C_UNK func_020b4124();              /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_ov056_02226ef8(); /* extern */
extern M2C_UNK data_ov056_0222b098;

void func_ov056_02226e80(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];

    if (func_020a74d8(arg0 + 0x30) != 0) {
        func_02002008(spC, 1);
        func_02002008(sp10, 0x28);
        func_020a3818(sp2C, &data_ov056_0222b098);
        func_020b7f50(arg0 + 0x30, sp2C, 1, 1, 0x20000021, sp10, spC);
        func_020b4054(sp14, arg0 + 0x30);
        func_ov056_02226ef8(sp20, sp14, 0x14);
        func_020b4124(arg0 + 0x30, sp20);
        func_020b7d30(arg0 + 0x30, 0x78);
    }
}
