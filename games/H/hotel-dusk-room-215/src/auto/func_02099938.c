#include "m2c.h"

s32 _fdiv();                        /* extern */
s32 _fflt();                             /* extern */

void func_02099938(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0) = _fdiv(_fflt(M2C_FIELD(arg1, s32 *, 0)), 0x45800000);
    M2C_FIELD(arg0, s32 *, 4) = _fdiv(_fflt(M2C_FIELD(arg1, s32 *, 4)), 0x45800000);
    M2C_FIELD(arg0, s32 *, 8) = _fdiv(_fflt(M2C_FIELD(arg1, s32 *, 8)), 0x45800000);
}
