/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203ae6c();                     /* extern */
s32 func_0203c30c();                                /* extern */
s32 func_0203d590();                /* extern */
M2C_UNK func_0203d5b8();          /* extern */
extern M2C_UNK func_0203c44c;

void func_0203c3e0(void) {
    func_0203d5b8(7, &func_0203c44c);
    if (func_0203c30c() == 0) {
        return;
    }
    if (func_0203d590(7, 1) != 0) {
        return;
    }
    do {
        func_0203ae6c(0x64);
    } while (func_0203d590(7, 1) == 0);
}
