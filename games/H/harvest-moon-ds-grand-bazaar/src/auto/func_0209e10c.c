#include "m2c.h"

M2C_UNK func_0200a82c();                            /* extern */
extern s32 data_022724ec;

void func_0209e10c(void) {
    if (data_022724ec == 0) {
        return;
    }
    func_0200a82c();
    data_022724ec = 0;
}
