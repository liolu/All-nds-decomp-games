#include "m2c.h"

M2C_UNK func_ov002_020d4978();       /* extern */
s32 func_ov002_020eb728();                    /* extern */
M2C_UNK func_ov002_020ecb14();                /* extern */

void func_ov002_020d4390(void *arg0) {
    void *temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0x114) == 5) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x16C) = (u16) (M2C_FIELD(arg0, u16 *, 0x16C) | 1);
    if (func_ov002_020eb728(arg0 + 0x1C4) != 1) {
        temp_r5 = M2C_FIELD(arg0, void **, 0x20);
        func_ov002_020ecb14(temp_r5);
        M2C_FIELD(temp_r5, s16 *, 0xB2) = 8;
        M2C_FIELD(temp_r5, s8 *, 0x78)  = 1;
    }
    func_ov002_020d4978(arg0, 5);
    M2C_FIELD(arg0, s8 *, 0x11D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x15C)  = 0x3C;
    M2C_FIELD(arg0, s32 *, 0xF8)  = 0;
    M2C_FIELD(arg0, s32 *, 0xFC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
}
