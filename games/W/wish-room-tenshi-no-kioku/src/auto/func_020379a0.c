#include "m2c.h"

s32 func_0200956c();              /* extern */
extern M2C_UNK data_020fdd40;

void func_020379a0(void) {
    if (func_0200956c(&data_020fdd40, 5) == 0) {
        return;
    }
    func_0200956c(&data_020fdd40, 4);
}
