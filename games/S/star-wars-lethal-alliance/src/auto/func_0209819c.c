#include "m2c.h"

M2C_UNK func_02098124();                  /* extern */
extern void *data_020ec654;

void func_0209819c(void *arg0) {
    s32 temp_r0;
    void **temp_r0_4;
    void *temp_r0_2;
    void *temp_r0_3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    switch (temp_r0) {                              /* irregular */
        case 4:
            M2C_FIELD(data_020ec654, u16 *, 0xCA) = (u16) (M2C_FIELD(data_020ec654, u16 *, 0xCA) + 1);
            temp_r0_2                             = M2C_FIELD(data_020ec654, void **, 0xC0);
            func_02098124(temp_r0_2, (u8) (M2C_FIELD(temp_r0_2, u8 *, 0x1E) + 1));
            break;
        case 5:
            M2C_FIELD(data_020ec654, u16 *, 0xCA) = (u16) (M2C_FIELD(data_020ec654, u16 *, 0xCA) - 1);
            temp_r0_3                             = M2C_FIELD(data_020ec654, void **, 0xC0);
            func_02098124(temp_r0_3, (u8) (M2C_FIELD(temp_r0_3, u8 *, 0x1E) - 1));
            break;
    }
    M2C_FIELD(data_020ec654, s16 *, 0xC4) = 0;
    M2C_FIELD(data_020ec654, s16 *, 0)    = 4;
    temp_r0_4                             = M2C_FIELD(data_020ec654, void ***, 0x9C);
    M2C_FIELD(*temp_r0_4, M2C_UNK(**)(void **, void *), 0xC)(temp_r0_4, arg0);
    M2C_FIELD(M2C_FIELD(data_020ec654, void **, 0xBC), s8 *, 0x10C) = 1;
}
