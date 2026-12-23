#include "m2c.h"

M2C_UNK func_0204fa6c(void *);                      /* extern */

void func_ov009_020c6700(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0xAC);
    if (temp_r0 != NULL) {
        (*(M2C_UNK(**)(void *))(*(u8 **) temp_r0 + 0x28))(temp_r0);
        M2C_FIELD(arg0, void ***, 0xAC) = NULL;
    }
    func_0204fa6c(arg0);
}
