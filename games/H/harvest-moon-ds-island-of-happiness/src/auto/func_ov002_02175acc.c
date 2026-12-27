#include "m2c.h"

M2C_UNK func_ov002_02175b08();                      /* extern */
M2C_UNK func_ov002_02175be8();                      /* extern */

void func_ov002_02175acc(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 8) = 1U;
    switch (arg1) {                                 /* irregular */
        case 0:
            func_ov002_02175b08();
            return;
        case 1:
            func_ov002_02175be8();
            return;
    }
}
