/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0203cb78(M2C_UNK);                     /* extern */
M2C_UNK func_0203ccc0();                            /* extern */
M2C_UNK func_0203ccf4(M2C_UNK, s16);                /* extern */
M2C_UNK func_0203cdb0(M2C_UNK, s16);                /* extern */
M2C_UNK func_0203ce1c();                            /* extern */
extern s16 data_020b51d4;

void func_0203cb88(void) {
    func_0203ccc0();
    if (((s32) data_020b51d4 >= 0) && ((s32) data_020b51d4 <= 0x26)) {
        func_0203ce1c();
        func_0203cb78(0);
        return;
    }
    if ((s32) data_020b51d4 < 0x90) {
        return;
    }
    if ((s32) data_020b51d4 > 0xA3) {
        return;
    }
    func_0203ccf4(0, (s16) (data_020b51d4 - 0x5E));
    func_0203cdb0(0, data_020b51d4);
    func_0203cb78(0);
}
