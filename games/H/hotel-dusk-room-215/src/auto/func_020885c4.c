#include "m2c.h"

s32 _fsub();
s32 _fmul();
s32 _ffix();
s16 func_020885c4(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x26) == 0) {
        return 0;
    }
    return (s16) _ffix(_fmul(0x41F80000, _fsub(0x3F800000, M2C_FIELD(arg0, s32 *, 0x20))));
}
