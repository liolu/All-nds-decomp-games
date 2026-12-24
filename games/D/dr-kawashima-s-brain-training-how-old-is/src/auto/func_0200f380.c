/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200f1b0();
extern void *data_020d8c8c;

s32 func_0200f380(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0200f1b0(arg0, arg1, 0x1700);
    if (temp_r0 == 0) {
        M2C_FIELD(data_020d8c8c, s16 *, 0x16) = 0;
    }
    return temp_r0;
}
