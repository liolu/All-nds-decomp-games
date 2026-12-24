/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a2a28();                   /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020b0d68();                      /* extern */
M2C_UNK func_020b1d8c();                 /* extern */
M2C_UNK func_020b785c();              /* extern */
extern M2C_UNK data_021ec67c;

void func_020b0cf8(void *arg0) {
    s32 sp0[2];
    s32 temp_r0;

    func_020a2a28(sp0);
    func_020b785c(arg0 + 0x38, sp0);
    func_02016c74(sp0);
    func_020ada7c(&data_021ec67c, 1, 1);
    if (M2C_FIELD(arg0, u8 *, 0x72) != 0) {
        func_020adaa8(&data_021ec67c, 0, 0);
    }
    func_020b1d8c(arg0, 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02016c80(arg0 + 0x20);
            break;
        case 3:
            func_02016c80(arg0 + 0x28);
            break;
    }
    func_020b0d68(arg0);
}
