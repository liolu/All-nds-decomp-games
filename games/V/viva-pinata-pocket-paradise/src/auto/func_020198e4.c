/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02029410();                         /* extern */

void func_020198e4(void *arg0) {
    s32 temp_r3;

    temp_r3                       = M2C_FIELD(arg0, s32 *, 0x230);
    M2C_FIELD(arg0, s32 *, 0x230) = (s32) M2C_FIELD(arg0, s32 *, 0x234);
    M2C_FIELD(arg0, s32 *, 0x234) = temp_r3;
    func_02029410(M2C_FIELD(arg0, s32 *, 0x234));
}
