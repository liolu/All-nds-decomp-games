/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b785c();              /* extern */
M2C_UNK func_020b7bc4();                    /* extern */
M2C_UNK func_020b8bfc();                    /* extern */
M2C_UNK func_020b8c48();                    /* extern */
s32 func_ov010_02221db8();                          /* extern */
extern M2C_UNK data_021ec67c;

void func_ov010_02223304(s32 arg0) {
    s32 sp0[2];

    if (func_ov010_02221db8() != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        func_020b785c(arg0 + 0xB8, sp0);
        func_02016c74(sp0);
        func_020b8bfc(arg0 + 0xB8, 0x4B);
        func_020b8c48(arg0 + 0xB8, 0);
        func_020b7bc4(arg0 + 0xB8, 1);
    }
}
