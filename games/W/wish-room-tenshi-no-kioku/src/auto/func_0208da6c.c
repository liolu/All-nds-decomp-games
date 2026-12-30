#include "m2c.h"

M2C_UNK func_02004f48();                            /* extern */
M2C_UNK func_020dbdec(); /* extern */
extern M2C_UNK func_0208da58;

void *func_0208da6c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_02004f48();
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02004f48();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    func_020dbdec(arg0 + 8, 0x70, 0x7C, &func_0208da58);
    return arg0;
}
