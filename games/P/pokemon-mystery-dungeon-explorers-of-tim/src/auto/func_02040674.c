#include "m2c.h"

s32 func_02001138();                /* extern */
M2C_UNK func_02003124();                /* extern */
extern s32 data_020a8680;

void func_02040674(void) {
    s32 temp_r0;

    temp_r0       = func_02001138(0x1D8, 0);
    data_020a8680 = temp_r0;
    func_02003124(temp_r0, 0x1D8);
}
