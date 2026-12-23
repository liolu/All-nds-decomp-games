/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020019e4();                      /* extern */

void *func_02018000(void *arg0, void *arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
        func_020019e4(arg0 + 4);
        M2C_FIELD(arg0, s32 *, 4)   = (s32) M2C_FIELD(arg1, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 8)   = (s32) M2C_FIELD(arg1, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    }
    return arg0;
}
