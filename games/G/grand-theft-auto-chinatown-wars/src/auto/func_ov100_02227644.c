/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abd84();      /* extern */
M2C_UNK func_020b7848();           /* extern */
M2C_UNK func_020bceb8(); /* extern */
M2C_UNK func_020bcec4(); /* extern */
M2C_UNK func_ov100_022276f4();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov100_02228734;
extern M2C_UNK data_ov100_022292e4;

void func_ov100_02227644(void *arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_02016cf0(arg0, &data_ov100_022292e4);
    if (func_020a74d8(arg0 + 0x2C) != 0) {
        func_020b7848(sp1C, arg0 + 0x2C);
        func_020bcec4(sp14, &data_021ebfe9, 6, sp1C, 0, 0, 7);
        func_020abc28(arg0 + 0x1C, sp14);
        func_02016c68(sp14);
        func_02016c74(sp1C);
        if (func_020a74d8(arg0 + 0x1C) != 0) {
            func_020bceb8(spC, &data_021ebfe9, 0xE, 0);
            func_020abc28(arg0 + 0x24, spC);
            func_02016c68(spC);
            func_020a3818(sp24, &data_ov100_02228734);
            func_020abd84(arg0 + 0x24, sp24, 1);
            if (func_020a74d8(arg0 + 0x24) != 0) {
                func_ov100_022276f4(arg0);
                M2C_FIELD(arg0, s32 *, 0x6C) = 0;
            }
        }
    }
}
