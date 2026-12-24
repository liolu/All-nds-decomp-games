/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020abd84();      /* extern */
M2C_UNK func_020abe58(); /* extern */
M2C_UNK func_020b7848();           /* extern */
extern M2C_UNK data_021ec67c;

void func_ov056_0222716c(void *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x4BD) != 0) {
        if (func_020a74d8(arg0 + 0x267C) != 0) {
            func_020b7848(sp0, arg0 + 0x267C);
            func_020abe58(&data_021ec67c, sp0, 0, 0);
            func_02016c74(sp0);
        }
    } else {
        func_020abd84(&data_021ec67c, arg0 + 0x2668, 1);
    }
}
