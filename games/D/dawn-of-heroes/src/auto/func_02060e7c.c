/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020941d8();                      /* extern */
M2C_UNK func_0209422c();                      /* extern */
extern void *data_020c4274;

s32 func_02060e7c(void) {
    s32 temp_r4;

    func_020941d8(data_020c4274 + 0x11DC);
    temp_r4 = M2C_FIELD(data_020c4274, s32 *, 0x1000);
    func_0209422c(data_020c4274 + 0x11DC);
    return temp_r4;
}
