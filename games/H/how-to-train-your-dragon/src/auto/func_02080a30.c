/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02020fbc();                    /* extern */
s32 func_020241d0();                          /* extern */

void func_02080a30(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x60);
    func_02020fbc(temp_r5, func_020241d0());
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x64);
    func_02020fbc(temp_r5_2, func_020241d0(arg0));
}
