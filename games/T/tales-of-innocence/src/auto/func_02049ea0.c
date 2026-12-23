/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020571b4();          /* extern */
M2C_UNK func_02057258();       /* extern */
M2C_UNK func_02057544();                  /* extern */
extern M2C_UNK data_02109768;

u16 *func_02049ea0(void) {
    u16 *sp0;

    if (func_020571b4(&data_02109768, &sp0, 0) == 0) {
        return NULL;
    }
    func_02057544(sp0, 2);
    if (!(0x8000 & *sp0)) {
        func_02057258(&data_02109768, sp0, 1);
        return NULL;
    }
    return sp0;
}
