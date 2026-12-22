/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200d7ac();             /* extern */
M2C_UNK func_02020c9c();            /* extern */
s32 func_0202fb38();                             /* extern */

void func_0200d88c(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0xC);
    temp_r0 = M2C_FIELD(temp_r2, s32 *, 0x1B0);
    if (temp_r0 > 0) {
        M2C_FIELD(temp_r2, s32 *, 0x1B0) = (s32) (temp_r0 - 1);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
    temp_r0_2                    = M2C_FIELD(arg0, void **, 0xC);
    if ((M2C_FIELD(temp_r0_2, u16 *, 0x1A4) == 4) && (M2C_FIELD(temp_r0_2, u16 *, 0x14A) & 9)) {
        func_02020c9c(arg1, 0xA);
    }
    temp_r0_3 = M2C_FIELD(arg0, void **, 0xC);
    if ((M2C_FIELD(temp_r0_3, u16 *, 0x1A4) == 6) && (M2C_FIELD(temp_r0_3, u16 *, 0x14A) & 9)) {
        func_02020c9c(arg1, 0xB);
    }
    temp_r0_4 = M2C_FIELD(arg0, void **, 0xC);
    if ((M2C_FIELD(temp_r0_4, u16 *, 0x1A4) == 0xC) && (M2C_FIELD(temp_r0_4, u16 *, 0x14A) & 9)) {
        func_02020c9c(arg1, 0xA);
    }
    if (func_0202fb38(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x78)) == 0) {
        return;
    }
    func_0200d7ac(arg0, arg1);
}
