/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020212e0();                    /* extern */
s32 func_020212fc();                          /* extern */

void func_0201f828(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x74);
    func_020212e0(temp_r5, func_020212fc());
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x78);
    func_020212e0(temp_r5_2, func_020212fc(arg0));
}
