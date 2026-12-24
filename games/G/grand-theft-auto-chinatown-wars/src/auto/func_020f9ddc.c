/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_020f9d34();                            /* extern */

void *func_020f9ddc(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    func_020f9d34();
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x14), arg0 + 0x14);
    temp_r0 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, u8 *, 8) = (u8) (M2C_FIELD(temp_r0, u8 *, 8) - 1);
        if ((M2C_FIELD(temp_r0, u8 *, 8) == 0) && (temp_r0 != NULL)) {
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK (**)(), 4)(temp_r0);
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, u8 *, 8) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 8) - 1);
        if ((M2C_FIELD(temp_r0_2, u8 *, 8) == 0) && (temp_r0_2 != NULL)) {
            M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0), M2C_UNK (**)(), 4)(temp_r0_2);
        }
    }
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0), arg0);
    return arg0;
}
