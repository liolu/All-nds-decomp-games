#include "m2c.h"

M2C_UNK func_020bf294();                            /* extern */
M2C_UNK func_020ec670(void *);                      /* extern */

void func_020ec63c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xD4) != 0) {
        func_020bf294();
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
        M2C_FIELD(arg0, s32 *, 4)    = -1;
    }
    func_020ec670(arg0);
}
