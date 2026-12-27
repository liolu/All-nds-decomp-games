/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020a3350();                         /* extern */
M2C_UNK func_020bf504();                 /* extern */
s32 func_020bf520();                         /* extern */
M2C_UNK func_02135240(); /* extern */

s32 func_02107900(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r4 = func_020bf520(0x10);
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E0), s32 *, 0x364);
    if (temp_r1 != 0) {
        return 0;
    }
    if (((u32) (u8) (temp_r4 + 1) >= 0xAU) && (temp_r1 == 0) && (func_020a3350(0x47) == 0)) {
        func_02135240(M2C_FIELD(arg0, void **, 0x1E0) + 8, 0x47, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    func_020bf504(0x10, (u8) (temp_r4 + 1));
    return 0;
}
