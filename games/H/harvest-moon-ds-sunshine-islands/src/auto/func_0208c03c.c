#include "m2c.h"

M2C_UNK func_020859d4();                         /* extern */
M2C_UNK func_0208d350();                /* extern */
M2C_UNK func_0208ea34();                /* extern */

void func_0208c03c(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    void **temp_r0_2;

    func_020859d4(M2C_FIELD(arg0, s32 *, 0x30));
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_r0 != 0) {
        func_0208ea34(temp_r0, arg1);
        func_0208ea34(M2C_FIELD(arg0, s32 *, 0x44) + 0x24, arg1);
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x24);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK), 0x24)(temp_r0_2, arg1);
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r0_3 != 0) {
        func_0208d350(temp_r0_3, arg1);
    }
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_r0_4 == 0) {
        return;
    }
    func_0208d350(temp_r0_4, arg1);
}
