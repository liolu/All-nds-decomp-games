/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ad434();                     /* extern */
M2C_UNK func_020ad544();                            /* extern */
s32 func_020ade00();                                /* extern */
extern M2C_UNK data_0210b860;

void func_020addb8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020ad544();
        func_020ad434(9);
        return;
    }
    if (func_020ade00() == 0) {
        func_020ad434(9);
    }
    M2C_FIELD(&data_0210b860, s32 *, 0x48) = 0x21;
}
