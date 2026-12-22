#include "m2c.h"

M2C_UNK func_02001150();                         /* extern */
M2C_UNK func_02003124();             /* extern */
s32 func_02054d4c();                                /* extern */

void func_02054db8(void *arg0) {
    if (func_02054d4c() == 0) {
        return;
    }
    func_02001150(M2C_FIELD(arg0, s32 *, 8));
    func_02003124(arg0, 0x18);
}
