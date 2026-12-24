/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02001230(M2C_UNK);                         /* extern */
M2C_UNK func_0200afa4(void *, u8);                  /* extern */
s32 func_020370ec();                                /* extern */
s32 func_02037204();                                /* extern */
M2C_UNK func_0203ce94();                            /* extern */
M2C_UNK func_0203cebc();                            /* extern */

void func_0203afe0(void *arg0) {
    u8 temp_r0;
    u8 temp_r0_2;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x30);
    if (func_02037204() == 0) {
        if ((func_02001230(1) != 0) || (func_02001230(2) != 0) || (func_020370ec() != 0)) {
            func_0203ce94();
            M2C_FIELD(arg0, s16 *, 0x20) = 1;
        } else {
            temp_r0 = M2C_FIELD(temp_r4, u8 *, 9);
            if ((u32) temp_r0 < 0x1EU) {
                M2C_FIELD(temp_r4, u8 *, 9) = (u8) (temp_r0 + 1);
            } else {
                M2C_FIELD(temp_r4, u8 *, 9) = 0U;
                func_0203cebc();
            }
        }
    } else {
        temp_r0_2 = M2C_FIELD(temp_r4, u8 *, 9);
        if ((u32) temp_r0_2 < 0x1EU) {
            M2C_FIELD(temp_r4, u8 *, 9) = (u8) (temp_r0_2 + 1);
        } else {
            M2C_FIELD(temp_r4, u8 *, 9) = 0U;
            func_0203cebc();
        }
    }
    func_0200afa4(temp_r4, M2C_FIELD(temp_r4, u8 *, 8));
}
