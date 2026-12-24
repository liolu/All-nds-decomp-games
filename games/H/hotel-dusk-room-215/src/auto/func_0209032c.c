#include "m2c.h"

s16 _ffix();                                /* extern */
s32 _fflt();                             /* extern */
M2C_UNK _fmul();                /* extern */

void func_0209032c(void *arg0, void *arg1, M2C_UNK arg2) {
    _fmul(_fflt(M2C_FIELD(arg1, s16 *, 0)), arg2);
    M2C_FIELD(arg0, s16 *, 0) = _ffix();
    _fmul(_fflt(M2C_FIELD(arg1, s16 *, 2)), arg2);
    M2C_FIELD(arg0, s16 *, 2) = _ffix();
}
