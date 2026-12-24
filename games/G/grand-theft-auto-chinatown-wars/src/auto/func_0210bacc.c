/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135b94();                      /* extern */
M2C_UNK func_02135be8();                      /* extern */
extern void *data_021f2a0c;

s32 func_0210bacc(void) {
    s32 temp_r4;

    func_02135b94(data_021f2a0c + 0x11DC);
    temp_r4 = M2C_FIELD(data_021f2a0c, s32 *, 0x1000);
    func_02135be8(data_021f2a0c + 0x11DC);
    return temp_r4;
}
