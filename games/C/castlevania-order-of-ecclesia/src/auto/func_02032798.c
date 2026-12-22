#include "m2c.h"

M2C_UNK func_02006f8c();          /* extern */
M2C_UNK func_02008238(); /* extern */
u32 func_0200c368();              /* extern */
M2C_UNK func_02032f50();                            /* extern */
extern M2C_UNK data_0212a9c0;

s32 func_02032798(void) {
    if (func_0200c368(NULL, 0) > 0xE000U) {
        return 0;
    }
    func_02006f8c(&data_0212a9c0, 0xE000);
    func_02008238(3, &data_0212a9c0, 0, 0xE000);
    func_02032f50();
    if (func_0200c368(&data_0212a9c0, 0xE000) <= 0xE000U) {
        return 1;
    }
    return 0;
}
