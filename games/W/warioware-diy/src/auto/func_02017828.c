/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200274c();                            /* extern */
M2C_UNK func_020178dc();                            /* extern */

void func_02017828(void *arg0) {
    func_020178dc();
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0200274c();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
