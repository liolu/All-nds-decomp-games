/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_020a1c94(void *);                      /* extern */

void func_020a18ec(void *arg0, s32 arg1) {
    if (arg1 > 0) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + arg1);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 8) < 0xF) {
        return;
    }
    do {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - 0xF);
        func_020a1c94(arg0 + 4);
    } while ((s32) M2C_FIELD(arg0, s32 *, 8) >= 0xF);
}
