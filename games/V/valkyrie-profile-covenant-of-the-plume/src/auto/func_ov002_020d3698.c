#include "m2c.h"

M2C_UNK func_ov002_020bfe24();              /* extern */
M2C_UNK func_ov002_020d004c();                      /* extern */
s32 func_ov002_020d4de8();                    /* extern */
M2C_UNK func_ov002_020eb658();       /* extern */
M2C_UNK func_ov002_020eb934(); /* extern */

s32 func_ov002_020d3698(void *arg0) {
    void *temp_r0;
    void *temp_r1;

    func_ov002_020d004c();
    if (func_ov002_020d4de8(arg0) == 1) {
        func_ov002_020bfe24(M2C_FIELD(arg0, s32 *, 0x144), M2C_FIELD(M2C_FIELD(arg0, void **, 0x18C), s32 *, 0x20));
        M2C_FIELD(arg0, u16 *, 0x16C) = (u16) (M2C_FIELD(arg0, u16 *, 0x16C) & ~8);
        M2C_FIELD(arg0, u16 *, 0x16C) = (u16) (M2C_FIELD(arg0, u16 *, 0x16C) | 1);
        M2C_FIELD(arg0, s16 *, 0x152) = 8;
        M2C_FIELD(arg0, s32 *, 0x158) = 0;
        func_ov002_020eb658(arg0 + 0x1C4, 9);
        M2C_FIELD(arg0, u16 *, 0x16C) = 0x4000U;
        temp_r0                       = M2C_FIELD(arg0, void **, 0x1C0);
        if (temp_r0 != NULL) {
            func_ov002_020eb934(temp_r0, M2C_FIELD(arg0, u16 *, 0x1C8), M2C_FIELD(arg0, u8 *, 0x1CA), 0);
            temp_r1                        = M2C_FIELD(arg0, void **, 0x1C0);
            M2C_FIELD(temp_r1, s8 *, 0x46) = 1;
            M2C_FIELD(temp_r1, s8 *, 0x44) = 0;
        }
    }
    return 0;
}
