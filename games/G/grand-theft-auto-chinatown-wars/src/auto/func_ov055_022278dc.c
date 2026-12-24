/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
M2C_UNK func_020a827c();        /* extern */
M2C_UNK func_ov055_022265b0();        /* extern */
M2C_UNK func_ov055_02227928();                      /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov055_022278dc(void *arg0) {
    s32 sp0[3];

    func_ov055_02227928();
    func_ov055_022265b0(sp0, arg0 + 0x74);
    func_020a827c(&data_021ec7a8, sp0);
    M2C_FIELD(arg0, s8 *, 0xC7F) = 0;
    M2C_FIELD(arg0, s8 *, 0xC80) = 1;
    if (func_02016cd0(arg0 + 0xC38) != 0) {
        func_02016c80(arg0 + 0xC38);
    }
}
