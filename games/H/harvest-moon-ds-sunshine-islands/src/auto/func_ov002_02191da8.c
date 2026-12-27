#include "m2c.h"

M2C_UNK func_0205b814(); /* extern */
s32 func_0205ba14();                        /* extern */
s32 func_0205ba6c();                        /* extern */

void *func_ov002_02191da8(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0205ba14(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x10));
    func_0205b814(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x10), temp_r4, 0,
                  func_0205ba6c(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x10)));
    return arg0;
}
