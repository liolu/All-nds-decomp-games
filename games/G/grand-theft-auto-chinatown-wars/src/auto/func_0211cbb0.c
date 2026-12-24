/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211c718();
s32 func_02145878();
s32 func_0211c9e8();
void func_0211cd00();
extern M2C_UNK data_0216efe0;
extern M2C_UNK data_0216effc;
extern M2C_UNK data_0216f000;
extern M2C_UNK data_0216f014;

void func_0211cbb0(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;

    temp_r5 = func_02145878(func_0211c718(arg0, (s32) &data_0216f014));
    temp_r6 = func_02145878(func_0211c718(arg0, (s32) &data_0216effc));
    temp_r7 = func_02145878(func_0211c718(arg0, (s32) &data_0216efe0));
    temp_r4 = func_02145878(func_0211c718(arg0, (s32) &data_0216f000));
    temp_r0 = func_0211c9e8(2, temp_r7, temp_r6);
    if (temp_r0 != -1) {
        func_0211cd00(temp_r0, temp_r5, temp_r4, 0, /* extra? */ 0);
    }
}
