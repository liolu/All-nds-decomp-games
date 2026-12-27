#include "m2c.h"

s32 func_020e9d54();                                /* extern */
M2C_UNK func_020eda58();            /* extern */
extern void *data_0227e270;

void func_020d6f9c(M2C_UNK arg0) {
    if (func_020e9d54() == 0) {
        return;
    }
    M2C_FIELD(data_0227e270, s8 *, 0x1E2A1) = 1;
    func_020eda58(0, arg0);
}
