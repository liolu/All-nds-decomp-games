/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_0201ad3c(); /* extern */
M2C_UNK func_0201df7c();                            /* extern */
extern M2C_UNK func_0201df98;
extern M2C_UNK func_0201dfac;

void *func_0201f370(void *arg0) {
    func_0201df7c();
    M2C_FIELD(arg0, s32 *, 0x10) = 0x40;
    M2C_FIELD(arg0, s32 *, 0x14) = func_0201ad3c(0x40, 0x10, 8, &func_0201df98, &func_0201dfac);
    return arg0;
}
