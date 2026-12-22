/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020529ec();                /* extern */
M2C_UNK func_02095d10();                /* extern */

void func_0205dbbc(void *arg0, s32 arg1) {
    void *temp_r1;
    void *temp_r1_2;

    if (M2C_FIELD(arg0, u8 *, 0x6FC) == arg1) {
        return;
    }
    if (arg1 != 0) {
        temp_r1                      = M2C_FIELD(arg0, void **, 0xB8);
        M2C_FIELD(arg0, u8 *, 0x6FC) = 1U;
        if (((s32) M2C_FIELD(M2C_FIELD(temp_r1, void **, 0x688), s32 *, 8) > 0) &&
            (M2C_FIELD(temp_r1, s32 *, 0x658) != 0x50)) {
            M2C_FIELD(arg0, s32 *, 0x5BAC) = 0x3E8;
        }
        temp_r1_2 = M2C_FIELD(arg0, void **, 0xB8);
        if (M2C_FIELD(temp_r1_2, s32 *, 0x65C) == 2) {
            return;
        }
        func_020529ec(M2C_FIELD(temp_r1_2, s32 *, 0x614), 1);
        func_02095d10(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x698), 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x6FC) = 0U;
    func_020529ec(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x614), 0);
    func_02095d10(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x698), 0);
}
