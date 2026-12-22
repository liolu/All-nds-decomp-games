#include "m2c.h"

M2C_UNK func_020a17c0();                    /* extern */
M2C_UNK func_020cf2c8();                            /* extern */
M2C_UNK func_020cfd28();                            /* extern */

void func_020b5de0(void *arg0) {
    func_020a17c0(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x3C));
    func_020cfd28();
    func_020cf2c8();
}
