/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020a7b08();                         /* extern */
M2C_UNK func_020c4e88();                 /* extern */
s32 func_020c4ea4();                         /* extern */
M2C_UNK func_0213ee0c(); /* extern */

s32 func_0210e3a4(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r4 = func_020c4ea4(0x10);
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E0), s32 *, 0x364);
    if (temp_r1 != 0) {
        return 0;
    }
    if (((u32) (u8) (temp_r4 + 1) >= 0xAU) && (temp_r1 == 0) && (func_020a7b08(0x49) == 0)) {
        func_0213ee0c(M2C_FIELD(arg0, void **, 0x1E0) + 8, 0x49, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    func_020c4e88(0x10, (u8) (temp_r4 + 1));
    return 0;
}
