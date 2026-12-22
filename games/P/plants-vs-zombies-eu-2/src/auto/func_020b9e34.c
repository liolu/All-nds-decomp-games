/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_02027ec0();                        /* extern */
M2C_UNK func_02029a90();                 /* extern */
M2C_UNK func_02029b40(); /* extern */
M2C_UNK func_02029c9c();                    /* extern */
s32 func_020342cc();                                /* extern */
M2C_UNK func_020b9cac();              /* extern */

s32 func_020b9e34(void *arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(arg0, s32 *, 0xB8) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x150) == 0) {
        func_02029c9c(M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(arg0, s32 *, 0x14C));
        M2C_FIELD(arg0, s32 *, 0x150) = func_020342cc();
    }
    func_02029b40(arg0 + 0xE8, M2C_FIELD(arg0, s32 *, 0x150), M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x3C),
                  M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(arg0, s32 *, 0x14C));
    func_02029a90(arg0 + 0xE8, func_02027ec0(M2C_FIELD(arg0, s32 *, 0xE4), arg2));
    M2C_FIELD(arg0, s16 *, 0xCC) = arg2;
    func_020b9cac(arg0, arg0 + 0xE8);
    func_02029b40(arg0 + 0xE8, M2C_FIELD(arg0, s32 *, 0x150), M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x3C),
                  M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(arg0, s32 *, 0x14C));
    func_02029a90(arg0 + 0xE8, func_02027ec0(M2C_FIELD(arg0, s32 *, 0xE4), arg2));
    return 1;
}
