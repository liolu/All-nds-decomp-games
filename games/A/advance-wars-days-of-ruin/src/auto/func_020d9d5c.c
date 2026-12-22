#include "m2c.h"

M2C_UNK func_01ffa8c4();                  /* extern */
s32 func_020d4810();                                /* extern */

void func_020d9d5c(void *arg0) {
    if (func_020d4810() != 0) {
        return;
    }
    func_01ffa8c4(arg0, M2C_FIELD(arg0, u8 *, 0x40));
}
