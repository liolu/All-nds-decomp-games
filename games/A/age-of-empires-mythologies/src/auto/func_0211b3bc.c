/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02114230();          /* extern */
M2C_UNK func_02114298();       /* extern */
M2C_UNK func_021144c4();                  /* extern */
extern M2C_UNK data_02169e68;

u16 *func_0211b3bc(void) {
    u16 *sp0;

    if (func_02114230(&data_02169e68, &sp0, 0) == 0) {
        return NULL;
    }
    func_021144c4(sp0, 2);
    if (!(0x8000 & *sp0)) {
        func_02114298(&data_02169e68, sp0, 1);
        return NULL;
    }
    return sp0;
}
