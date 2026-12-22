/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0201c764();                                /* extern */
s32 func_02047ae8();                             /* extern */

s32 func_0202def0(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_r4;

    temp_r4                     = func_0201c764();
    M2C_FIELD(arg2, s32 *, 0)   = func_02047ae8((s16) M2C_FIELD(arg2, s32 *, 0));
    M2C_FIELD(arg2, s32 *, 0xC) = 6;
    return temp_r4;
}
