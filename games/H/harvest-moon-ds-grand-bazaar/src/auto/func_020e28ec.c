#include "m2c.h"

M2C_UNK func_020d2638();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
s32 func_020e7648();                                /* extern */
extern M2C_UNK func_020e1fdc;

void func_020e28ec(void) {
    if (func_020e7648() != 0) {
        return;
    }
    func_020d2638();
    func_020d6c58(&func_020e1fdc);
}
