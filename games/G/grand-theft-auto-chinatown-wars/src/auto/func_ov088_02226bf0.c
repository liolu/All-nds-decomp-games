/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30();    /* extern */
s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a71f4();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020abe58();    /* extern */
M2C_UNK func_020ac32c();               /* extern */
M2C_UNK func_020ace88();                    /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020b79c4();                    /* extern */
extern M2C_UNK data_ov088_02229ee4;
extern M2C_UNK data_ov088_0222a3b8;

void func_ov088_02226bf0(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x2C) == 0) {
        return;
    }
    if (func_020a6f30(arg0 + 0x2C) != 0) {
        func_020a3818(sp10, &data_ov088_0222a3b8);
        func_020a6d30(arg0 + 0x2C, sp10, 0, 0);
        func_020b40d4(arg0 + 0x2C, M2C_FIELD(&data_ov088_02229ee4, s32 *, 0x48));
        func_020b79c4(arg0 + 0x2C, 0xD);
        if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
            func_020b7848(sp8, arg0 + 0x2C);
            func_020abe58(arg0 + 0x1C, sp8, 1, 0);
            func_02016c74(sp8);
            func_020ac32c(arg0 + 0x1C, 1, 0);
            func_020ace88(arg0 + 0x1C, 0xD);
            func_020ace88(arg0 + 0x1C, 0xF);
            func_020a71f4(arg0 + 0x1C, 1);
            func_020a75ac(arg0 + 0x1C, 0);
        }
        if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
            func_020b7848(sp0, arg0 + 0x2C);
            func_020abe58(arg0 + 0x24, sp0, 0, 0);
            func_02016c74(sp0);
            func_020ac32c(arg0 + 0x24, 1, 0);
            func_020ace88(arg0 + 0x24, 0xD);
            func_020ace88(arg0 + 0x24, 0xF);
            func_020a71f4(arg0 + 0x24, 1);
            func_020a75ac(arg0 + 0x24, 1);
        }
    }
}
