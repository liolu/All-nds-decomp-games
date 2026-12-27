#include "m2c.h"

M2C_UNK func_0201c0bc();                     /* extern */
s32 func_0201dcc0();                                /* extern */
M2C_UNK func_0201e404();          /* extern */
s32 func_0201e450();                /* extern */
extern M2C_UNK func_0201dbcc;

void func_0201dbf0(void) {
    func_0201e404(7, &func_0201dbcc);
    if (func_0201dcc0() == 0) {
        return;
    }
    if (func_0201e450(7, 1) != 0) {
        return;
    }
    do {
        func_0201c0bc(0x64);
    } while (func_0201e450(7, 1) == 0);
}
