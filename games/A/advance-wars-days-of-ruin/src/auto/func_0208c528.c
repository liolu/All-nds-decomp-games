#include "m2c.h"

s32 func_01ffa3dc();              /* extern */
M2C_UNK func_0208bc58();                            /* extern */
extern M2C_UNK data_02102790;

void func_0208c528(M2C_UNK arg0) {
    if (func_01ffa3dc(&data_02102790, arg0) == 0) {
        return;
    }
    func_0208bc58();
}
