/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b6170();
void func_020b5d30();
void func_02001498();
extern s32 data_02161e38;
extern M2C_UNK data_021ebfe0;

void func_020b60ec(s32 arg0, void *arg1) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;

    if (M2C_FIELD(arg1, s32 *, 0xC) != 0) {
        func_020b6170(arg0, (s32) arg1);
    }
    temp_r1 = M2C_FIELD(arg1, void **, 0x10);
    if ((temp_r1 != NULL) && (M2C_FIELD(temp_r1, void **, 0xC) == arg1)) {
        M2C_FIELD(temp_r1, void **, 0xC) = (void *) M2C_FIELD(arg1, void **, 4);
    }
    if (arg1 == M2C_FIELD(arg0, void **, 0)) {
        M2C_FIELD(arg0, void **, 0) = (void *) M2C_FIELD(arg1, void **, 4);
    }
    if (arg1 == M2C_FIELD(arg0, void **, 4)) {
        temp_r0 = M2C_FIELD(arg1, void **, 8);
        if (temp_r0 != NULL) {
            M2C_FIELD(arg0, void **, 4) = temp_r0;
        } else {
            temp_r0_2 = M2C_FIELD(arg1, void **, 0x10);
            if (temp_r0_2 != NULL) {
                M2C_FIELD(arg0, void **, 4) = temp_r0_2;
            } else {
                M2C_FIELD(arg0, void **, 4) = NULL;
            }
        }
    }
    temp_r1_2 = M2C_FIELD(arg1, void **, 8);
    if (temp_r1_2 != NULL) {
        M2C_FIELD(temp_r1_2, void **, 4) = (void *) M2C_FIELD(arg1, void **, 4);
    }
    temp_r1_3 = M2C_FIELD(arg1, void **, 4);
    if (temp_r1_3 != NULL) {
        M2C_FIELD(temp_r1_3, void **, 8) = (void *) M2C_FIELD(arg1, void **, 8);
    }
    if (arg1 != NULL) {
        func_020b5d30((s32) arg1);
        M2C_FIELD(&data_021ebfe0, s32 *, 0x30) = (s32) (M2C_FIELD(&data_021ebfe0, s32 *, 0x30) - 1);
        func_02001498(data_02161e38, (s32) arg1);
    }
}
