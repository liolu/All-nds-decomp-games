#include "m2c.h"

s32 func_01ffa42c();              /* extern */
M2C_UNK func_0208bc58();                            /* extern */
extern M2C_UNK data_02102790;

void func_0208c54c(M2C_UNK arg0) {
    if (func_01ffa42c(&data_02102790, arg0) == 0) {
        return;
    }
    func_0208bc58();
}
