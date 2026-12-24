/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020ad9e8();                   /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020b7990();                    /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_020b88f0();               /* extern */
M2C_UNK func_020b89f4();                            /* extern */
s32 func_ov059_02222bb8();                  /* extern */
s32 func_ov059_022248d8();            /* extern */
extern M2C_UNK data_021ec67c;

void func_ov059_022237c4(s32 arg0, s32 arg1) {
    s32 sp0[2];
    s32 temp_r6;

    func_020b7848(sp0, func_ov059_02222bb8(arg0 + 0x550));
    temp_r6 = func_ov059_022248d8(arg0, sp0);
    func_02016c74(sp0);
    if (temp_r6 != 0) {
        func_ov059_02222bb8(arg0 + 0x550, arg1);
        func_020b89f4();
        func_020b8618(func_ov059_02222bb8(arg0 + 0x550, arg1), 0);
        func_020ad9e8(&data_021ec67c);
        func_020b7d30(func_ov059_02222bb8(arg0 + 0x550, arg1), 0);
        func_020b7990(func_ov059_02222bb8(arg0 + 0x550, arg1), 0);
        func_020b88f0(func_ov059_02222bb8(arg0 + 0x550, arg1), 1, 1);
    }
}
