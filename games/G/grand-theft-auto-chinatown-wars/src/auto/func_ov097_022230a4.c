/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020b4598();              /* extern */
M2C_UNK func_ov097_02222678(); /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov097_0222f470;

void func_ov097_022230a4(s32 arg0) {
    s32 sp0[3];

    func_020b4598(&data_021ebfe8, 0);
    func_020a3818(sp0, &data_ov097_0222f470);
    func_ov097_02222678(&data_ov000_02218b24, sp0, 3);
    func_020a8444(&data_021ec7a8);
    func_020a8454(&data_021ec7a8);
    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020a72ac(arg0 + 0x34, 0);
    }
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_020a72ac(arg0 + 0x3C, 0);
    }
    func_020a3b24(0, 0);
    if (func_02016cd0(arg0 + 0x54) != 0) {
        func_02016c80(arg0 + 0x54);
    }
}
