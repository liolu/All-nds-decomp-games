#include "m2c.h"

M2C_UNK func_01ffa9e4();                   /* extern */
s32 func_020adfd0();                                /* extern */
extern M2C_UNK data_02127bc8;

void func_020ae20c(void) {
    if (func_020adfd0() == 0) {
        return;
    }
    func_01ffa9e4(&data_02127bc8);
}
