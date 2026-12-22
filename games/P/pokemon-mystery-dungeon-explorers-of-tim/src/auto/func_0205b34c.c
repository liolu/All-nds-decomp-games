/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200b3a0(); /* extern */
u16 func_0201c8f0();                              /* extern */
s32 func_0205b228();                                /* extern */
extern M2C_UNK data_020a0634;

u16 func_0205b34c(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_0205b228();
    if (temp_r0 == -1) {
        return 0x318CU;
    }
    if (temp_r0 == 0) {
        return 0x3185U;
    }
    if ((temp_r0 >= 1) && (temp_r0 <= 0x80)) {
        return func_0201c8f0((u8) (temp_r0 - 1));
    }
    temp_r4 = temp_r0 + 0x3105;
    func_0200b3a0(&data_020a0634, temp_r0, 0x81, 0x3186, temp_r4);
    return (u16) temp_r4;
}
