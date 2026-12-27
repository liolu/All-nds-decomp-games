/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020a465c();                         /* extern */
M2C_UNK func_020c0804();                 /* extern */
s32 func_020c0820();                         /* extern */
M2C_UNK func_02137008(); /* extern */

s32 func_02109364(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r4 = func_020c0820(0x10);
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E0), s32 *, 0x364);
    if (temp_r1 != 0) {
        return 0;
    }
    if (((u32) (u8) (temp_r4 + 1) >= 0xAU) && (temp_r1 == 0) && (func_020a465c(0x47) == 0)) {
        func_02137008(M2C_FIELD(arg0, void **, 0x1E0) + 8, 0x47, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    func_020c0804(0x10, (u8) (temp_r4 + 1));
    return 0;
}
