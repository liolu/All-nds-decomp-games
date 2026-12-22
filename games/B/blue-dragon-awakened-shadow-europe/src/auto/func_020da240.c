#include "m2c.h"

M2C_UNK func_ov000_021c5050();                      /* extern */
M2C_UNK func_ov000_021c5404();                      /* extern */

void func_020da240(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_ov000_021c5404();
    }
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_ov000_021c5050();
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
