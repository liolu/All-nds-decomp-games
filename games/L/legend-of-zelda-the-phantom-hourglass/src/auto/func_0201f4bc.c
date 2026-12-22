#include "m2c.h"

M2C_UNK func_02008ed0(); /* extern */
M2C_UNK func_02009558();                     /* extern */
M2C_UNK func_02009714();                         /* extern */
s32 func_02009780();                                /* extern */
M2C_UNK func_0201ed14();                            /* extern */

void func_0201f4bc(void) {
    s32 temp_r4;

    func_0201ed14();
    func_02008ed0(0, 0, 0, 0);
    temp_r4 = func_02009780();
    func_02009558(1);
    func_02009714(temp_r4);
}
