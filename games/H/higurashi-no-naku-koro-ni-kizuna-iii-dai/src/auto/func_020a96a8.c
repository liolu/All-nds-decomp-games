#include "m2c.h"

M2C_UNK func_0209a198();                    /* extern */
s32 func_020aa914();                              /* extern */
s32 func_020aa970();                              /* extern */
extern void *data_022bd3f0;

void func_020a96a8(void) {
    s32 temp_r4;
    u8 temp_r5;

    temp_r5 = M2C_FIELD(data_022bd3f0, u8 *, 0x1D2);
    temp_r4 = func_020aa970(temp_r5);
    func_0209a198(temp_r4, func_020aa914(temp_r5));
}
