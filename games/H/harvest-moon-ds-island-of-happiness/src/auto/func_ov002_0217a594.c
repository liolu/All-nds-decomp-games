#include "m2c.h"

M2C_UNK func_ov002_0217a5d0();                      /* extern */
M2C_UNK func_ov002_0217a6b4();                      /* extern */

void func_ov002_0217a594(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 8) = 1U;
    switch (arg1) {                                 /* irregular */
        case 0:
            func_ov002_0217a5d0();
            return;
        case 1:
            func_ov002_0217a6b4();
            return;
    }
}
