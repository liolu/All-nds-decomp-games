/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02053764();                      /* extern */
M2C_UNK func_0208a4d4();            /* extern */
extern M2C_UNK data_020b5658;

void func_020539cc(s16 arg0, s16 arg1) {
    s32 temp_r5;
    s32 temp_r6;
    void *temp_r0;
    void *temp_r0_2;

    if (arg0 != 0) {
        temp_r6                               = arg0 * 4;
        temp_r0                               = func_02053764(4, temp_r6);
        M2C_FIELD(&data_020b5658, void **, 8) = temp_r0;
        func_0208a4d4(0, temp_r0, temp_r6);
        M2C_FIELD(M2C_FIELD(&data_020b5658, void **, 8), s16 *, 0) = arg0;
        M2C_FIELD(M2C_FIELD(&data_020b5658, void **, 8), s16 *, 2) = 0;
        M2C_FIELD(&data_020b5658, s16 *, 0xE)                      = arg0;
    } else {
        M2C_FIELD(&data_020b5658, void **, 8) = NULL;
    }
    if (arg1 != 0) {
        temp_r5                               = arg1 * 4;
        temp_r0_2                             = func_02053764(4, temp_r5);
        M2C_FIELD(&data_020b5658, void **, 4) = temp_r0_2;
        func_0208a4d4(0, temp_r0_2, temp_r5);
        M2C_FIELD(M2C_FIELD(&data_020b5658, void **, 4), s16 *, 0) = arg1;
        M2C_FIELD(M2C_FIELD(&data_020b5658, void **, 4), s16 *, 2) = 0;
        M2C_FIELD(&data_020b5658, s16 *, 0xC)                      = arg1;
        return;
    }
    M2C_FIELD(&data_020b5658, void **, 4) = NULL;
}
