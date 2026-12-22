#include "m2c.h"

M2C_UNK func_020912a4();                         /* extern */
M2C_UNK func_020d472c();                            /* extern */

void func_020c989c(void *arg0) {
    func_020d472c();
    func_020912a4(M2C_FIELD(arg0, s32 *, 0x54));
}
