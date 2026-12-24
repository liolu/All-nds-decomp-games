/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02082610(void *arg0, void *arg1) {
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0x34) != 0) {
        temp_r2 = M2C_FIELD(arg1, void **, 0);
        if (temp_r2 != NULL) {
            temp_r1 = *M2C_FIELD(temp_r2, void ***, 0x64);
            if (temp_r1 != NULL) {
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(temp_r1, s32 *, 0x58);
            } else {
                M2C_FIELD(arg0, s32 *, 0x30) = 0x271000;
            }
        } else {
            temp_r1_2 = *M2C_FIELD(M2C_FIELD(arg1, void **, 4), void ***, 0x64);
            if (temp_r1_2 != NULL) {
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(temp_r1_2, s32 *, 0x58);
            } else {
                M2C_FIELD(arg0, s32 *, 0x30) = 0x271000;
            }
        }
        M2C_FIELD(arg0, u8 *, 0x34) = 0U;
    }
}
