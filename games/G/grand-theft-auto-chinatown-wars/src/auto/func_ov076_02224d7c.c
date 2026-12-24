/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020b1c70();         /* extern */
extern M2C_UNK data_021ec67c;

void func_ov076_02224d7c(void *arg0) {
    s32 sp0[2];

    if ((M2C_FIELD(arg0, u8 *, 0x222) != 0) || (M2C_FIELD(arg0, u8 *, 0x223) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x222) = 0U;
        M2C_FIELD(arg0, u8 *, 0x223) = 0U;
        func_020ada7c(&data_021ec67c, 1, 1);
        func_020a2a3c(sp0, 0, 0);
        func_020b1c70(sp0, 0xF, 1);
        func_02002a58(sp0);
    }
}
