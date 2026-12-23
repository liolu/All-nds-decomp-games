#include "m2c.h"

M2C_UNK func_0204f954(void *);                      /* extern */
M2C_UNK func_0204f970(void *, M2C_UNK);             /* extern */

void func_ov006_020caad0(void *arg0, M2C_UNK arg1) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x64);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            (*(M2C_UNK(**)(void *))(*(u8 **) temp_r0 + 4))(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x64) = NULL;
    }
    func_0204f954(arg0);
    func_0204f970(arg0, arg1);
}
