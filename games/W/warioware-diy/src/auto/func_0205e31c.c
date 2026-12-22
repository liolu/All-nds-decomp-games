#include "m2c.h"

M2C_UNK func_0204fc98();                         /* extern */
M2C_UNK func_0205122c();                      /* extern */
M2C_UNK func_02062cfc();            /* extern */
M2C_UNK func_02064cf4();                     /* extern */

void func_0205e31c(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_02062cfc(arg0, 1);
    func_02064cf4(arg0);
    func_0204fc98(M2C_FIELD(temp_r4, s32 *, 0x5C8));
    func_0205122c(temp_r4);
    *arg0 = NULL;
}
