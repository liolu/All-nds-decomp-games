#include "m2c.h"

u32 func_020d0408();                             /* extern */
s32 _fadd();                        /* extern */
M2C_UNK _ffix();                            /* extern */
s32 _ffltu();                             /* extern */

void func_0204bf8c(void *arg0) {
    _fadd(0x41400000, _fadd(M2C_FIELD(arg0, s32 *, 0x90), _ffltu((func_020d0408(arg0 + 4) >> 1) * 0xC)));
    _ffix();
}
