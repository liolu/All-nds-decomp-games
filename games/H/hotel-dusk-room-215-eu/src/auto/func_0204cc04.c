#include "m2c.h"

u32 func_020d25b0();                             /* extern */
s32 _fadd();                        /* extern */
M2C_UNK _ffix();                            /* extern */
s32 _fflt();                             /* extern */

void func_0204cc04(void *arg0) {
    _fadd(0x41400000, _fadd(M2C_FIELD(arg0, s32 *, 0x90), _fflt(M2C_FIELD(arg0, s16 *, 0xa0))));
    _ffix();
}
