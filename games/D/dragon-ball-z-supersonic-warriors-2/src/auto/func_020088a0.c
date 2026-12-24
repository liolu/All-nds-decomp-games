/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008794();                            /* extern */
M2C_UNK func_0209eedc(s32, M2C_UNK);                /* extern */
s32 func_0209ef9c(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020aaea0();                            /* extern */
extern u8 data_020d5e20;
extern s32 data_020d5e24;

void func_020088a0(void) {
    s32 temp_r0;

    if (data_020d5e20 == 0xFF) {
        func_02008794();
        return;
    }
    temp_r0       = func_0209ef9c(0x02100000, 0x2E0000, 1);
    data_020d5e24 = temp_r0;
    if (temp_r0 == 0) {
        func_020aaea0();
    }
    func_0209eedc(data_020d5e24, 0);
    data_020d5e20 = 0xFF;
}
