#include "m2c.h"

M2C_UNK func_02089f54(void *, M2C_UNK);             /* extern */
M2C_UNK func_0208ad60(void *);                      /* extern */

void *func_02089ed8(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x18) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_0208ad60(arg0 + 0x20);
    func_0208ad60(arg0 + 0x38);
    func_02089f54(arg0, arg1);
    return arg0;
}
