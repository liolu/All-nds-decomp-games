/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200afa4(void *, u8);                  /* extern */
s32 func_020370ec();                                /* extern */
s32 func_02037204();                                /* extern */

void func_0203af7c(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x30);
    if (func_02037204() == 0) {
        if (((s32) M2C_FIELD(temp_r4, u16 *, 0xC) < (s32) M2C_FIELD(temp_r4, s16 *, 0xE)) && (func_020370ec() == 0)) {
            M2C_FIELD(temp_r4, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r4, u16 *, 0xC) + 1);
        } else {
            M2C_FIELD(arg0, s16 *, 0x20) = 1;
        }
    }
    func_0200afa4(temp_r4, M2C_FIELD(temp_r4, u8 *, 8));
}
