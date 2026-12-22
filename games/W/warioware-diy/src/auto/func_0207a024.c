#include "m2c.h"

M2C_UNK func_02079e84();                            /* extern */
s32 func_02094b6c();                                /* extern */
M2C_UNK func_02094b80();                         /* extern */
extern s32 data_021cd9b4;

void func_0207a024(void) {
    s32 temp_r5;

    temp_r5 = func_02094b6c();
    if (data_021cd9b4 != 0) {
        do {
            func_02079e84();
        } while (data_021cd9b4 != 0);
    }
    func_02094b80(temp_r5);
}
