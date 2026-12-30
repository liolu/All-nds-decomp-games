#include "m2c.h"

M2C_UNK func_020ca57c();                         /* extern */
s32 func_020ca520();                                /* extern */

s32 func_02066ef4(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020ca520();
    func_020ca57c(M2C_FIELD(arg0, u16 *, 0x11A));
    return temp_r4;
}
