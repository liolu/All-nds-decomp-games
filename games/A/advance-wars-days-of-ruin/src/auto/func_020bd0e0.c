#include "m2c.h"

s32 func_01ffa770();                       /* extern */
M2C_UNK func_01ffa9e4();                   /* extern */
extern M2C_UNK data_021293d4;

void func_020bd0e0(void) {
    if (func_01ffa770(&data_021293d4) == 0) {
        return;
    }
    func_01ffa9e4(&data_021293d4);
}
