#include "m2c.h"

M2C_UNK func_02094bdc();                     /* extern */
s32 func_02096a20();                                /* extern */
M2C_UNK func_02097164();          /* extern */
s32 func_020971b0();                /* extern */
extern M2C_UNK func_0209692c;

void func_02096950(void) {
    func_02097164(7, &func_0209692c);
    if (func_02096a20() == 0) {
        return;
    }
    if (func_020971b0(7, 1) != 0) {
        return;
    }
    do {
        func_02094bdc(0x64);
    } while (func_020971b0(7, 1) == 0);
}
