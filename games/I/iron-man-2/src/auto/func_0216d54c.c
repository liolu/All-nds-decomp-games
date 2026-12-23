/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02169eac();          /* extern */
M2C_UNK func_02169f14();       /* extern */
M2C_UNK func_0216a1d0();                  /* extern */
extern M2C_UNK data_021b81f4;

u16 *func_0216d54c(void) {
    u16 *sp0;

    if (func_02169eac(&data_021b81f4, &sp0, 0) == 0) {
        return NULL;
    }
    func_0216a1d0(sp0, 2);
    if (!(0x8000 & *sp0)) {
        func_02169f14(&data_021b81f4, sp0, 1);
        return NULL;
    }
    return sp0;
}
