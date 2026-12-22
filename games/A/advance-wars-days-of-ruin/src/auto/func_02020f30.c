#include "m2c.h"

s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
M2C_UNK func_02020d90();                            /* extern */
extern s32 data_02138b30;

void func_02020f30(void) {
    s32 temp_r5;

    temp_r5 = func_0200751c();
    if (data_02138b30 != 0) {
        do {
            func_02020d90();
        } while (data_02138b30 != 0);
    }
    func_02007530(temp_r5);
}
