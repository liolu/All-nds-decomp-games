#include "m2c.h"

s32 func_020d25c4();                                /* extern */
M2C_UNK func_020d2638();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
extern M2C_UNK func_020d8244;

void func_020d821c(void) {
    if (func_020d25c4() == -2) {
        return;
    }
    func_020d2638();
    func_020d6c58(&func_020d8244);
}
