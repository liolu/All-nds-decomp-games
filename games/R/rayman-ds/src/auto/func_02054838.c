/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a4350();                       /* extern */

void func_02054838(void *arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xA8);
    sp0     = temp_r0;
    if (temp_r0 != 0) {
        func_020a4350(&sp0);
    }
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s16 *, 0x8E) = 0;
}
