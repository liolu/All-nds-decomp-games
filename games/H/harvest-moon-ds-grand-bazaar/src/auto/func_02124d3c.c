#include "m2c.h"

M2C_UNK func_02121c9c();                         /* extern */
M2C_UNK func_02122a88();                      /* extern */
M2C_UNK func_0212971c();            /* extern */
M2C_UNK func_0212b714();                     /* extern */

void func_02124d3c(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_0212971c(arg0, 1);
    func_0212b714(arg0);
    func_02121c9c(M2C_FIELD(temp_r4, s32 *, 0x5C8));
    func_02122a88(temp_r4);
    *arg0 = NULL;
}
