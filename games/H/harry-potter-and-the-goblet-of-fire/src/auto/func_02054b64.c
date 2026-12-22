/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02054b80();                            /* extern */

void func_02054b64(void *arg0, void *arg1) {
    if (arg0 != NULL) {
        func_02054b80();
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg1, s32 *, 0x40);
    }
}
