#include "m2c.h"

M2C_UNK func_01ffa42c();          /* extern */
s32 func_02076218();                                /* extern */
extern M2C_UNK data_021294c4;

void func_020c0394(M2C_UNK arg0) {
    if (func_02076218() == 0) {
        return;
    }
    func_01ffa42c(&data_021294c4, arg0);
}
