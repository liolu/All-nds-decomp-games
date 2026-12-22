#include "m2c.h"

s32 func_01ffa42c();              /* extern */
M2C_UNK func_0208ed88();                            /* extern */
extern M2C_UNK data_021026f8;

void func_0208f3b0(M2C_UNK arg0) {
    if (func_01ffa42c(&data_021026f8, arg0) == 0) {
        return;
    }
    func_0208ed88();
}
