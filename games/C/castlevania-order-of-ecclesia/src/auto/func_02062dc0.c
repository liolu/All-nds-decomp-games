#include "m2c.h"

s32 func_0209d718();                                /* extern */
M2C_UNK func_0209d8c4();                    /* extern */

void func_02062dc0(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_0209d718();
    if (temp_r0 == 0) {
        return;
    }
    func_0209d8c4(temp_r0, M2C_FIELD(arg0, s32 *, 0xD0));
}
