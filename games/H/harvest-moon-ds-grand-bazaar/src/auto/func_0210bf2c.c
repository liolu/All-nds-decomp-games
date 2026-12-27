#include "m2c.h"

s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
M2C_UNK func_0210bd8c();                            /* extern */
extern s32 data_022806f0;

void func_0210bf2c(void) {
    s32 temp_r5;

    temp_r5 = func_020c6aa8();
    if (data_022806f0 != 0) {
        do {
            func_0210bd8c();
        } while (data_022806f0 != 0);
    }
    func_020c6abc(temp_r5);
}
