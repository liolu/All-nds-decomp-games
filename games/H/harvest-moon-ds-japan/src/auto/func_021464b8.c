/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02144800();                                /* extern */
M2C_UNK func_02145538();                     /* extern */
s32 func_021471d0();                /* extern */
M2C_UNK func_021471f8();          /* extern */
extern M2C_UNK func_02146524;

void func_021464b8(void) {
    func_021471f8(7, &func_02146524);
    if (func_02144800() != 0) {
        return;
    }
    if (func_021471d0(7, 1) != 0) {
        return;
    }
    do {
        func_02145538(0x64);
    } while (func_021471d0(7, 1) == 0);
}
