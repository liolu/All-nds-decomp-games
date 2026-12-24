#include "m2c.h"

s32 _fadd();                             /* extern */
s32 _fsub();                    /* extern */

void func_0209df48(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2240) = _fsub(0, _fadd(0x40490FDB));
}
