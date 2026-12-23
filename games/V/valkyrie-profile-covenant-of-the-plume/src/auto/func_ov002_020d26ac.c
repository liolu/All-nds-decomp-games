#include "m2c.h"

M2C_UNK func_ov002_020bfe24();              /* extern */
M2C_UNK func_ov002_020d004c();                      /* extern */
s32 func_ov002_020d4de8();                    /* extern */

s32 func_ov002_020d26ac(void *arg0) {
    func_ov002_020d004c();
    if (func_ov002_020d4de8(arg0) == 1) {
        func_ov002_020bfe24(M2C_FIELD(arg0, s32 *, 0x144), M2C_FIELD(M2C_FIELD(arg0, void **, 0x18C), s32 *, 0x20));
        M2C_FIELD(arg0, u16 *, 0x16C) = (u16) (M2C_FIELD(arg0, u16 *, 0x16C) & ~8);
        M2C_FIELD(arg0, u16 *, 0x16C) = (u16) (M2C_FIELD(arg0, u16 *, 0x16C) | 1);
        M2C_FIELD(arg0, s16 *, 0x152) = 8;
        M2C_FIELD(arg0, s32 *, 0x158) = 0;
    }
    return 0;
}
