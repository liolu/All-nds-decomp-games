#include "m2c.h"

M2C_UNK func_ov013_022038bc();                      /* extern */
M2C_UNK func_ov013_02203900();                      /* extern */
M2C_UNK func_ov013_02203954();                      /* extern */
M2C_UNK func_ov013_02204a28();                      /* extern */

void func_ov013_0220083c(void *arg0) {

    switch (M2C_FIELD(arg0, u32 *, 0x318)) {
        case 1:
            if (M2C_FIELD(arg0, s32 *, 0x31C) <= 0) {
                return;
            }
            if (M2C_FIELD(arg0, s32 *, 0x31C) >= 8) {
                return;
            }
            func_ov013_022038bc(arg0);
            return;
        case 2:
            if (M2C_FIELD(arg0, s32 *, 0x31C) <= 0) {
                return;
            }
            if (M2C_FIELD(arg0, s32 *, 0x31C) >= 8) {
                return;
            }
            func_ov013_02203900(arg0);
            return;
        case 3:
            if (M2C_FIELD(arg0, s32 *, 0x31C) <= 0) {
                return;
            }
            if (M2C_FIELD(arg0, s32 *, 0x31C) >= 8) {
                return;
            }
            func_ov013_02203954(arg0);
            return;
        case 4:
            if (M2C_FIELD(arg0, s32 *, 0x31C) <= 0) {
                return;
            }
            if (M2C_FIELD(arg0, s32 *, 0x31C) >= 8) {
                return;
            }
            func_ov013_02203954(arg0);
            return;
        case 5:
            if (M2C_FIELD(arg0, s32 *, 0x31C) <= 0) {
                return;
            }
            if (M2C_FIELD(arg0, s32 *, 0x31C) >= 8) {
                return;
            }
            func_ov013_02204a28(arg0);
            return;
        case 6:
        case 7:
        case 8:
            return;
    }
}
