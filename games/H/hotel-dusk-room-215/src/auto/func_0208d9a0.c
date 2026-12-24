#include "m2c.h"

M2C_UNK func_02004f60();                            /* extern */
M2C_UNK func_020dbb00(); /* extern */
extern M2C_UNK func_0208d98c;

void *func_0208d9a0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_02004f60();
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02004f60();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    func_020dbb00(arg0 + 8, 0x70, 0x7C, &func_0208d98c);
    return arg0;
}
