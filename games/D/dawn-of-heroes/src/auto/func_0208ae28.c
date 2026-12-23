/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020940b4();          /* extern */
M2C_UNK func_0209411c();       /* extern */
M2C_UNK func_02094380();                  /* extern */
extern M2C_UNK data_020c7588;

u16 *func_0208ae28(void) {
    u16 *sp0;

    if (func_020940b4(&data_020c7588, &sp0, 0) == 0) {
        return NULL;
    }
    func_02094380(sp0, 2);
    if (!(0x8000 & *sp0)) {
        func_0209411c(&data_020c7588, sp0, 1);
        return NULL;
    }
    return sp0;
}
