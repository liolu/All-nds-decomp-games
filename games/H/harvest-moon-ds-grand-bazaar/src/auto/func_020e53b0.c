#include "m2c.h"

M2C_UNK func_020be9f0();                    /* extern */
s32 func_020ec6e4();                    /* extern */
M2C_UNK func_02103fe0();                         /* extern */
extern s32 data_0227e328;

void func_020e53b0(void) {
    s32 temp_r0;

    temp_r0       = func_020ec6e4(0x6F8, 0x20);
    data_0227e328 = temp_r0;
    func_020be9f0(temp_r0 + 0x4F8, 0xA001);
    func_02103fe0(data_0227e328);
}
