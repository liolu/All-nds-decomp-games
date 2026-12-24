/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_020a6c54();               /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020b7be4();                          /* extern */
M2C_UNK func_ov070_02226fe4();                /* extern */
extern M2C_UNK data_021ec67c;

void func_ov070_02226f88(void *arg0) {
    s32 sp0[2];
    s32 temp_r5;

    func_02016c80(arg0 + 0x28);
    func_ov070_02226fe4(arg0);
    func_020abcc4(sp0, &data_021ec67c);
    temp_r5 = func_020a6c54(sp0, arg0 + 0x20);
    func_02016c74(sp0);
    if ((temp_r5 != 0) && (func_020b7be4(arg0 + 0x20) < 0x5A) && (M2C_FIELD(arg0, u8 *, 0x50) == 0)) {
        func_02016c80(arg0 + 0x40);
        M2C_FIELD(arg0, u8 *, 0x50) = 1U;
    }
}
