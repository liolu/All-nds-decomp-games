/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30();    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abe58();    /* extern */
M2C_UNK func_020ad658();                    /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020b79c4();                    /* extern */
M2C_UNK func_020b7cc0();                    /* extern */
extern M2C_UNK data_ov089_022291d4;

void func_ov089_02225a74(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a74d8(arg0 + 0x2C) != 0)) {
        func_020b7cc0(arg0 + 0x1C, 0xFF);
        func_020a3818(sp8, &data_ov089_022291d4);
        func_020a6d30(arg0 + 0x1C, sp8, 0, 0);
        func_020b40d4(arg0 + 0x1C, 0xB4);
        func_020b7848(sp0, arg0 + 0x1C);
        func_020abe58(arg0 + 0x2C, sp0, 0, 0);
        func_02016c74(sp0);
        func_020b79c4(arg0 + 0x1C, 0xD);
        func_020ad658(arg0 + 0x1C, 8);
    }
}
