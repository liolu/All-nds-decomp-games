/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02020908();                            /* extern */

void func_020205b8(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x144) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x148) = (s32) M2C_FIELD(arg1, s32 *, 4);
    func_02020908();
}
