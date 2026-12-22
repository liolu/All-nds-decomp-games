#include "m2c.h"

M2C_UNK func_0201a8d0();                            /* extern */
s32 func_02067020();                                /* extern */

void func_02017518(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x288) = (s32) M2C_FIELD(arg0, s32 *, 0x310);
    M2C_FIELD(arg0, s32 *, 0x3F8) = func_02067020();
    if (M2C_FIELD(arg0, s32 *, 0x3FC) == 0) {
        return;
    }
    func_0201a8d0();
}
