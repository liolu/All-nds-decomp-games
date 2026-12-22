#include "m2c.h"

M2C_UNK func_020077e8();                      /* extern */
M2C_UNK func_0200786c();                      /* extern */
extern void *data_0210e658;

s32 func_0204b46c(void) {
    s32 temp_r4;

    func_020077e8(data_0210e658 + 0x11DC);
    temp_r4 = M2C_FIELD(data_0210e658, s32 *, 0x1000);
    func_0200786c(data_0210e658 + 0x11DC);
    return temp_r4;
}
