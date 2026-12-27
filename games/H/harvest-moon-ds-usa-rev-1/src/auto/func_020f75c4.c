#include "m2c.h"

M2C_UNK func_020ca170();                            /* extern */
M2C_UNK func_020f75f8(void *);                      /* extern */

void func_020f75c4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xD4) != 0) {
        func_020ca170();
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
        M2C_FIELD(arg0, s32 *, 4)    = -1;
    }
    func_020f75f8(arg0);
}
