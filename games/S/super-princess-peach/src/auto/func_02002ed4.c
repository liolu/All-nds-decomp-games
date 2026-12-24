/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020019e0(s32);                             /* extern */
M2C_UNK func_02007460();                            /* extern */

void func_02002ed4(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02007460();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = func_020019e0(arg1);
}
