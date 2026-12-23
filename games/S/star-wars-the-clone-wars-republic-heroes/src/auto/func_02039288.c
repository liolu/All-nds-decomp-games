/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020685c0();                         /* extern */
extern u8 data_020adb70;

s32 func_02039288(void *arg0) {
    s32 temp_r4;

    data_020adb70 = 0;
    temp_r4       = M2C_FIELD(arg0, s32 *, 0xC);
    func_020685c0(arg0 + 0x128);
    if ((data_020adb70 != 0) || (M2C_FIELD(arg0, s32 *, 0xC) != temp_r4)) {
        return 1;
    }
    return 0;
}
