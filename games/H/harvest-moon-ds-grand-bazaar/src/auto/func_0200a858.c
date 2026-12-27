#include "m2c.h"

s32 func_020bb578();              /* extern */
M2C_UNK func_020c6ee4();                            /* extern */
extern M2C_UNK data_0215638c;

void func_0200a858(M2C_UNK arg0) {
    if (func_020bb578(&data_0215638c, arg0) != 0) {
        return;
    }
    func_020c6ee4();
}
