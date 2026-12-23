/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200833c();                            /* extern */
s32 func_02009900();                             /* extern */
M2C_UNK func_02159aac();                            /* extern */
M2C_UNK func_0215b6cc();                   /* extern */
extern M2C_UNK data_0218f9c0;

void func_020b8b48(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (arg1 > 0x0FFFFFFFU) {
        func_0200833c();
    }
    temp_r0 = func_02009900(arg1 * 0x10);
    if (temp_r0 == 0) {
        func_0215b6cc(&data_0218f9c0);
        func_02159aac();
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
