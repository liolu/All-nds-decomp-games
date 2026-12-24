/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001498();
void func_02000f38();
extern M2C_UNK data_02171520;
extern M2C_UNK data_021718a8;
extern M2C_UNK data_027e0130;

void func_020054c4(void) {
    s32 temp_r1;

    temp_r1                                = M2C_FIELD(&data_02171520, s32 *, 0x2C) - 1;
    M2C_FIELD(&data_02171520, s32 *, 0x2C) = temp_r1;
    if (temp_r1 <= 0) {
        M2C_FIELD(&data_02171520, s32 *, 0x2C) = 0;
        if (M2C_FIELD(&data_02171520, s32 *, 0x78) != 0) {
            func_02001498((s32) &data_027e0130, M2C_FIELD(&data_02171520, s32 *, 0x78));
            M2C_FIELD(&data_02171520, s32 *, 0x78) = 0;
            func_02000f38((s32) &data_021718a8);
        }
    }
}
