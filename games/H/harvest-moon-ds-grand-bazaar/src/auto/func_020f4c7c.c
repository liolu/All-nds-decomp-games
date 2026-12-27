#include "m2c.h"

M2C_UNK func_020c5b90();                      /* extern */
M2C_UNK func_020c5c14();                      /* extern */
extern void *data_0227e414;

s32 func_020f4c7c(void) {
    s32 temp_r4;

    func_020c5b90(data_0227e414 + 0x11DC);
    temp_r4 = M2C_FIELD(data_0227e414, s32 *, 0x1000);
    func_020c5c14(data_0227e414 + 0x11DC);
    return temp_r4;
}
