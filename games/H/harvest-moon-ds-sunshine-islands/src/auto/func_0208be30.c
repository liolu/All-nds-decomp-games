#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
s32 func_02059658();                             /* extern */
M2C_UNK func_0208bf28();                            /* extern */
s32 func_0208c56c();                          /* extern */
s32 func_0208c724();                 /* extern */
M2C_UNK func_0208e4c8();                /* extern */
extern u16 data_020ec7fe;

s32 func_0208be30(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;

    func_0208bf28();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_r0 != 0) {
        func_0208e4c8(temp_r0, arg1);
        func_0208e4c8(M2C_FIELD(arg0, s32 *, 0x44) + 0x24, arg1);
    }
    if ((func_0208c724(arg0, 0) == 0) && (func_0208c724(arg0, 1) == 0) &&
        ((func_02059658(M2C_FIELD(arg0, s32 *, 0x30)) != 0) || (data_020ec7fe & 2)) && (func_0208c56c(arg0) != 0)) {
        func_02035e8c(0x66, 2);
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x24);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK), 0x20)(temp_r0_2, arg1);
    }
    temp_r0_3 = M2C_FIELD(arg0, void ***, 0x34);
    if (temp_r0_3 != NULL) {
        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(void **, M2C_UNK), 8)(temp_r0_3, arg1);
    }
    temp_r0_4 = M2C_FIELD(arg0, void ***, 0x38);
    if (temp_r0_4 != NULL) {
        M2C_FIELD(*temp_r0_4, M2C_UNK(**)(void **, M2C_UNK), 8)(temp_r0_4, arg1);
    }
    return 1;
}
