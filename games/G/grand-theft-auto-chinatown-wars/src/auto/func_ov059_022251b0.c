/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a1674();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020abe24(); /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_020bf324();         /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov059_02228f94;

void func_ov059_022251b0(s32 arg0) {
    s32 sp0[3];

    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    if (func_020aa570(arg0 + 0x60) != 0) {
        func_020a1664(arg0 + 0x60, 0);
        func_020a1674(arg0 + 0x60, 0);
    }
    if (func_020a74d8(arg0 + 0x58) != 0) {
        func_020a72ac(arg0 + 0x58, 0);
    }
    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020a72ac(arg0 + 0x50, 0);
    }
    func_020ad194(&data_021ec67c);
    func_020a3818(sp0, &data_ov059_02228f94);
    func_020abe24(&data_021ec67c, sp0, 1, 1);
    func_020bf324(&data_021ebfe9, 0, 1);
}
