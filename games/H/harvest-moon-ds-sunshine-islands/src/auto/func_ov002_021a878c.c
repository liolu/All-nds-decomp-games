#include "m2c.h"

M2C_UNK func_ov002_021ab144();                      /* extern */
M2C_UNK func_ov002_021b1124();                   /* extern */
M2C_UNK func_ov002_021c5a60();                      /* extern */

s32 func_ov002_021a878c(void *arg0) {
    func_ov002_021ab144();
    func_ov002_021b1124(M2C_FIELD(arg0, s32 *, 0x30));
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        func_ov002_021c5a60();
    }
    return 1;
}
