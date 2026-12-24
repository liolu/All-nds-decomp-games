#include "m2c.h"

s32 _ffix();                                /* extern */
s32 _fflt();                             /* extern */
M2C_UNK _fmul();                /* extern */

void func_ov026_021fe06c(void *arg0, void *arg1, M2C_UNK arg2) {
    _fmul(_fflt(M2C_FIELD(arg1, s32 *, 0)), arg2);
    M2C_FIELD(arg0, s32 *, 0) = _ffix();
    _fmul(_fflt(M2C_FIELD(arg1, s32 *, 4)), arg2);
    M2C_FIELD(arg0, s32 *, 4) = _ffix();
    _fmul(_fflt(M2C_FIELD(arg1, s32 *, 0xC)), arg2);
    M2C_FIELD(arg0, s32 *, 0xC) = _ffix();
    _fmul(_fflt(M2C_FIELD(arg1, s32 *, 8)), arg2);
    M2C_FIELD(arg0, s32 *, 8) = _ffix();
}
