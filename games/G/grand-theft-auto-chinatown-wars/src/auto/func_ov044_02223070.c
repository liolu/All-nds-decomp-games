/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2a14();                  /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020abe58();    /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020b79c4();                    /* extern */
M2C_UNK func_020b7b9c();                    /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_ov044_02225298;

void func_ov044_02223070(s32 arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020abcc4(sp1C, arg0 + 0x48);
        temp_r5 = func_020a2a14(sp1C, arg0 + 0x50);
        func_02016c74(sp1C);
        if (temp_r5 != 0) {
            func_020b7848(sp14, arg0 + 0x50);
            func_020abe58(arg0 + 0x48, sp14, 0, 0);
            func_02016c74(sp14);
        }
        func_020b7b9c(arg0 + 0x50, 1);
        func_020b79c4(arg0 + 0x50, 0x39);
        func_020b7d30(arg0 + 0x50, 0x78);
        func_02002008(spC, 1);
        func_02002008(sp10, 0x28);
        func_020a3818(sp24, &data_ov044_02225298);
        func_020b7f50(arg0 + 0x50, sp24, 0, 0, 0x20000000, sp10, spC);
    }
}
