#include "m2c.h"

M2C_UNK func_02004f38();                            /* extern */
M2C_UNK func_020dbf54(); /* extern */
extern M2C_UNK func_0208f1f4;

void *func_0208f208(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_02004f38();
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02004f38();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    func_020dbf54(arg0 + 8, 0x70, 0x7C, &func_0208f1f4);
    return arg0;
}
