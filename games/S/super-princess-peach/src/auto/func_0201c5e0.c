/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_01ff8000(s32, void *, M2C_UNK);            /* extern */
s32 func_0209f380(void *, void *, s32);             /* extern */
M2C_UNK func_020c61f0(void *, s32, s32, s32, s32, s32); /* extern */

s32 func_0201c5e0(void *arg0, void *arg1) {
    s32 temp_r0;

    temp_r0 = func_0209f380(arg0, arg1, func_01ff8000(M2C_FIELD(arg0, s32 *, 0xE7C0), arg1, 1));
    if (temp_r0 & 0xC0) {
        func_020c61f0(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xE7B4), s32 *, 4), M2C_FIELD(arg1, s32 *, 0x3C),
                      M2C_FIELD(arg1, s32 *, 0x40) - (M2C_FIELD(arg1, s16 *, 0x4E) << 0xF), 1, 0);
    }
    return temp_r0;
}
