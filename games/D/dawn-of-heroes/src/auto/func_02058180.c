/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020013ac();                       /* extern */
M2C_UNK func_02001b70();                         /* extern */
M2C_UNK func_020512f8();                 /* extern */
extern M2C_UNK data_020c4224;

void func_02058180(void *arg0) {
    s32 *temp_r5;
    s32 *temp_r5_2;
    s32 *temp_r5_3;
    s32 *temp_r5_4;
    s32 *temp_r5_5;

    func_02001b70(M2C_FIELD(arg0, s32 *, 0xF10));
    temp_r5 = M2C_FIELD(arg0, s32 **, 0xF14);
    if (temp_r5 != NULL) {
        func_02001b70(*temp_r5);
        func_020013ac(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 **, 0xF18);
    if (temp_r5_2 != NULL) {
        func_02001b70(*temp_r5_2);
        func_020013ac(temp_r5_2);
    }
    temp_r5_3 = M2C_FIELD(arg0, s32 **, 0xF1C);
    if (temp_r5_3 != NULL) {
        func_02001b70(*temp_r5_3);
        func_020013ac(temp_r5_3);
    }
    temp_r5_4 = M2C_FIELD(arg0, s32 **, 0xF24);
    if (temp_r5_4 != NULL) {
        func_02001b70(*temp_r5_4);
        func_020013ac(temp_r5_4);
    }
    temp_r5_5 = M2C_FIELD(arg0, s32 **, 0xF20);
    if (temp_r5_5 != NULL) {
        func_02001b70(*temp_r5_5);
        func_020013ac(temp_r5_5);
    }
    func_020512f8(arg0 + 0x24, 0);
    M2C_FIELD(arg0, s16 *, 0x38)        = 0;
    M2C_FIELD(arg0, u16 *, 0x3A)        = (u16) M2C_FIELD(arg0, u16 *, 0x3C);
    M2C_FIELD(arg0, u16 *, 0x3C)        = 1U;
    M2C_FIELD(arg0, s16 *, 0x3E)        = 0;
    M2C_FIELD(arg0, s16 *, 0x40)        = 0;
    M2C_FIELD(arg0, s16 *, 0x42)        = 0;
    M2C_FIELD(arg0, s32 *, 0x20)        = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)        = 0;
    M2C_FIELD(arg0, s32 *, 0x34)        = 0;
    M2C_FIELD(&data_020c4224, s32 *, 4) = 0;
}
