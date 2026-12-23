/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0205a024();                              /* extern */
void **func_0209c7b8();                     /* extern */
extern s32 data_020d3d00;

void *func_02065e6c(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;
    void **temp_r0_6;
    void **temp_r0_7;
    void **temp_r0_8;
    void **temp_r0_9;

    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        temp_r0 = M2C_FIELD(func_0205a024(), void ***, 0x344);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, M2C_FIELD(arg0, s32 *, 0x34));
    }
    if (M2C_FIELD(arg0, s32 *, 0x74) != 0) {
        temp_r0_2 = M2C_FIELD(func_0205a024(), void ***, 0x344);
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0x18)(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x74));
    }
    if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
        temp_r0_3 = M2C_FIELD(func_0205a024(), void ***, 0x344);
        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(void **, s32), 0x18)(temp_r0_3, M2C_FIELD(arg0, s32 *, 0x78));
    }
    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        temp_r0_4 = M2C_FIELD(func_0205a024(), void ***, 0x344);
        M2C_FIELD(*temp_r0_4, M2C_UNK(**)(void **, s32), 0x18)(temp_r0_4, M2C_FIELD(arg0, s32 *, 0x7C));
    }
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        temp_r0_5 = M2C_FIELD(func_0205a024(), void ***, 0x344);
        M2C_FIELD(*temp_r0_5, M2C_UNK(**)(void **, s32), 0x18)(temp_r0_5, M2C_FIELD(arg0, s32 *, 0x80));
    }
    if (M2C_FIELD(arg0, s32 *, 0x84) != 0) {
        temp_r0_6 = M2C_FIELD(func_0205a024(), void ***, 0x344);
        M2C_FIELD(*temp_r0_6, M2C_UNK(**)(void **, s32), 0x18)(temp_r0_6, M2C_FIELD(arg0, s32 *, 0x84));
    }
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    temp_r5                      = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r5 != 0) {
        temp_r0_7 = func_0209c7b8(data_020d3d00, temp_r5);
        M2C_FIELD(*temp_r0_7, M2C_UNK(**)(void **, s32), 0x18)(temp_r0_7, temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    temp_r5_2                    = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp_r5_2 != 0) {
        temp_r0_8 = func_0209c7b8(data_020d3d00, temp_r5_2);
        M2C_FIELD(*temp_r0_8, M2C_UNK(**)(void **, s32), 0x18)(temp_r0_8, temp_r5_2);
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    temp_r5_3                    = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r5_3 != 0) {
        temp_r0_9 = func_0209c7b8(data_020d3d00, temp_r5_3);
        M2C_FIELD(*temp_r0_9, M2C_UNK(**)(void **, s32), 0x18)(temp_r0_9, temp_r5_3);
    }
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    return arg0;
}
