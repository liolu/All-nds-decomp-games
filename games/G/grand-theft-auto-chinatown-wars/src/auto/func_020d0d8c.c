/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */
M2C_UNK func_020216bc();            /* extern */

void func_020d0d8c(void *arg0, s32 arg1, s32 arg2) {
    void **temp_r0;
    void **temp_r0_2;

    if ((M2C_FIELD(arg0, u8 *, 0x74) != 0) && ((M2C_FIELD(arg0, u8 *, 0x73) != 0) || (M2C_FIELD(arg0, u8 *, 0x75) != 4))) {
        temp_r0 = *M2C_FIELD(arg0, void ****, 0x68);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, s32 *, 0x1C4) = (s32) (0xFFFFFDFF & M2C_FIELD(temp_r0, s32 *, 0x1C4));
            M2C_FIELD(temp_r0, s8 *, 0x1D0)  = 0x1F;
            temp_r0_2                        = *M2C_FIELD(arg0, void ****, 0x68);
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32, s32), 0x24)(temp_r0_2, arg1, arg2);
            func_01ff80c4(arg0 + 0x68, 0);
        }
    }
    func_020216bc(arg0, arg1, arg2);
}
