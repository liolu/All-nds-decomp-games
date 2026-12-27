/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c4308();                            /* extern */
M2C_UNK func_020fb8fc();                      /* extern */

void func_020fb934(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xD4) != 0) {
        func_020c4308();
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
        M2C_FIELD(arg0, s32 *, 4)    = -1;
    }
    func_020fb8fc(arg0);
}
