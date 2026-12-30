#include "m2c.h"

u32 func_020d085c();                             /* extern */
s32 _ffix();                        /* extern */
M2C_UNK _ffix();                            /* extern */
s32 _ffltu();                             /* extern */

s16 func_0204c8a4(void *arg0) {
    return (s32) M2C_FIELD(arg0, f32 *, 0x90) + M2C_FIELD(arg0, s16 *, 0xa0) + 0xc;
}
