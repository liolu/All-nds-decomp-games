#include "m2c.h"

s32 func_ov000_021a119c();                          /* extern */
M2C_UNK func_ov000_021a37b8();              /* extern */
extern s32 data_ov000_021ee680;

s32 func_020c4038(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 4) != 1) {
        return 0x1000;
    }
    if (M2C_FIELD(arg0, s8 *, 5) == 7) {
        func_ov000_021a37b8(data_ov000_021ee680, M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 8));
        if ((u32) (u16) (func_ov000_021a119c() + 0xFFB3) <= 2U) {
            return 0x11EC;
        }
    }
    return 0x1000;
}
