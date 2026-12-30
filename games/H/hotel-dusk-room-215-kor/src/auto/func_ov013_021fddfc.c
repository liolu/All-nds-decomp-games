#include "m2c.h"

M2C_UNK func_ov013_02200e7c();                      /* extern */
M2C_UNK func_ov013_02200ec0();                      /* extern */
M2C_UNK func_ov013_02200f14();                      /* extern */
M2C_UNK func_ov013_02201fe8();                      /* extern */

void func_ov013_021fddfc(void *arg0) {

    switch (M2C_FIELD(arg0, u32 *, 0x318)) {
        case 1:
            if (M2C_FIELD(arg0, s32 *, 0x31C) <= 0) {
                return;
            }
            if (M2C_FIELD(arg0, s32 *, 0x31C) >= 8) {
                return;
            }
            func_ov013_02200e7c(arg0);
            return;
        case 2:
            if (M2C_FIELD(arg0, s32 *, 0x31C) <= 0) {
                return;
            }
            if (M2C_FIELD(arg0, s32 *, 0x31C) >= 8) {
                return;
            }
            func_ov013_02200ec0(arg0);
            return;
        case 3:
            if (M2C_FIELD(arg0, s32 *, 0x31C) <= 0) {
                return;
            }
            if (M2C_FIELD(arg0, s32 *, 0x31C) >= 8) {
                return;
            }
            func_ov013_02200f14(arg0);
            return;
        case 4:
            if (M2C_FIELD(arg0, s32 *, 0x31C) <= 0) {
                return;
            }
            if (M2C_FIELD(arg0, s32 *, 0x31C) >= 8) {
                return;
            }
            func_ov013_02200f14(arg0);
            return;
        case 5:
            if (M2C_FIELD(arg0, s32 *, 0x31C) <= 0) {
                return;
            }
            if (M2C_FIELD(arg0, s32 *, 0x31C) >= 8) {
                return;
            }
            func_ov013_02201fe8(arg0);
            return;
        case 6:
        case 7:
        case 8:
            return;
    }
}
