/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0204246c();                            /* extern */

void func_02042b08(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x224) = arg1;
    if (arg1 == 0) {
        return;
    }
    func_0204246c();
}
