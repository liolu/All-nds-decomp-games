/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02049f9c();    /* extern */

void func_0204a950(void *arg0) {
    M2C_UNK var_r3;

    if ((s32) M2C_FIELD(arg0, s8 *, 0x5F8) > 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    func_02049f9c(arg0, M2C_FIELD(arg0, u8 *, 0x5F9) - M2C_FIELD(arg0, u8 *, 0x5FB), M2C_FIELD(arg0, u8 *, 0x5FA), var_r3);
}
