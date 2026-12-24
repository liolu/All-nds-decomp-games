#include "m2c.h"

M2C_UNK func_01ffa6d4();                            /* extern */
M2C_UNK func_01ffa77c();                      /* extern */
M2C_UNK func_0201fd18();                            /* extern */

void func_01ffa70c(void *arg0) {
    func_01ffa6d4();
    func_0201fd18();
    func_01ffa77c(arg0);
    M2C_FIELD(arg0, s32 *, 0x100) = (s32) (M2C_FIELD(arg0, s32 *, 0x100) - 1);
}
