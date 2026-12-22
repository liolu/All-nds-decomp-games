#include "m2c.h"

void *func_02066cc8();                     /* extern */
M2C_UNK func_020670f0(); /* extern */
extern M2C_UNK data_0207b0d8;
extern s32 data_0208c270;

void func_020671ec(M2C_UNK arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    func_020670f0(arg0, M2C_FIELD(func_02066cc8(&data_0207b0d8), u16 *, 4), data_0208c270, arg3, arg4);
}
