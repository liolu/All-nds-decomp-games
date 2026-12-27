#include "m2c.h"

s32 func_0200195c();                      /* extern */
M2C_UNK func_02003390();                    /* extern */

s32 func_0205ce14(void *arg0, s32 arg1) {
    u16 *temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), u16 **, 0x4C);
    if (arg1 >= (s32) *temp_r0) {
        return -1;
    }
    func_02003390(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), s32 *, 0x50), func_0200195c(temp_r0, (u16) arg1));
    return 1;
}
