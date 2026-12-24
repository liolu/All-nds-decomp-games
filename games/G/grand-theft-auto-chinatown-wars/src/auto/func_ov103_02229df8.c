/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a6f74();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac32c();               /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020acdbc();                    /* extern */
M2C_UNK func_020ace88();                    /* extern */
M2C_UNK func_020aced0();                         /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020ad218();                    /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020bcec4(); /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov103_02229df8(s32 arg0, s32 arg1) {
    s32 sp14[2];
    s32 spC[2];

    if (arg1 != 0) {
        if ((func_020a74d8(arg0 + 0x1C8) == 0) || (func_020a6f30(arg0 + 0x1C8) == 0)) {
            func_020b7848(sp14, arg0 + 0x1B4);
            func_020bcec4(spC, &data_021ebfe9, 0x13, sp14, 1, 0, 0);
            func_020abc28(arg0 + 0x1C8, spC);
            func_02016c68(spC);
            func_02016c74(sp14);
        }
        func_020acdbc(arg0 + 0x1C8, 0);
        func_020abffc(arg0 + 0x1C8, 8, 0x2710, 1);
        func_020ad208(arg0 + 0x1C8, 0x46);
        func_020ad218(arg0 + 0x1C8, 1);
        func_020acb28(arg0 + 0x1C8, 1);
        func_020a6f74(arg0 + 0x1C8, 1);
        func_020ace88(arg0 + 0x1C8, 0xC);
        func_020ac32c(arg0 + 0x1C8, 1, 0);
        return;
    }
    if ((func_020a74d8(arg0 + 0x1C8) != 0) && (func_020a6f30(arg0 + 0x1C8) != 0)) {
        func_020aced0(arg0 + 0x1C8);
        func_020ac32c(arg0 + 0x1C8, 0, 0);
    }
}
