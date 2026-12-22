/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0207edec();                            /* extern */
s32 func_0207efd0();                /* extern */
M2C_UNK func_0207eff8();          /* extern */
extern u16 data_0226daf0;
extern M2C_UNK func_0207cfb8;

void func_0207cffc(void) {
    if (data_0226daf0 != 0) {
        return;
    }
    data_0226daf0 = 1;
    func_0207edec();
    do {

    } while (func_0207efd0(0xC, 1) == 0);
    func_0207eff8(0xC, &func_0207cfb8);
}
