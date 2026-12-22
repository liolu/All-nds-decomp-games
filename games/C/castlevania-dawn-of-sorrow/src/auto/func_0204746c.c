/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02008084();                            /* extern */
M2C_UNK func_02040544();                            /* extern */
M2C_UNK func_020479b8();             /* extern */
extern void *data_0208ac20;

void func_0204746c(void *arg0, M2C_UNK arg1) {
    void *temp_r4;

    temp_r4 = arg0 + 0xD0;
    if (M2C_FIELD(temp_r4, s32 *, 0x50) != 0) {
        func_02040544();
        M2C_FIELD(temp_r4, s32 *, 0x50) = 0;
    }
    func_020479b8(arg0, arg1);
    M2C_FIELD(temp_r4, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s16 *, 0x1A)    = 0x78;
    func_02008084();
    if (M2C_FIELD(data_0208ac20, u8 *, 8) != 0x17) {
        M2C_FIELD(data_0208ac20, s8 *, 0xA) = 0xD;
    }
}
