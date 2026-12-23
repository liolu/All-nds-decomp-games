/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02043868();         /* extern */
M2C_UNK func_020441ec();                         /* extern */
s32 func_02047580();                                /* extern */
void *func_0207ae28();       /* extern */
s32 func_02083010();                        /* extern */
extern s8 data_020b091c;
extern M2C_UNK data_020c3948;

void func_02043360(void) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 var_r0;
    s32 var_r0_2;
    void *temp_r0;

    temp_r0                                  = func_0207ae28(0x157C, 0, 0xF1, 0xF, 0);
    M2C_FIELD(&data_020c3948, void **, 0x14) = temp_r0;
    M2C_FIELD(temp_r0, s8 *, 0x1F)           = 5;
    temp_r0_2                                = func_02083010(0x50, 0x3C);
    if (temp_r0_2 != 0) {
        func_02043868(temp_r0_2, 0, 0xF1, 0xF, 1);
    }
    var_r0 = func_02083010(0x50, 0x3C);
    if (var_r0 != 0) {
        var_r0 = func_02043868(var_r0, 1, 0xF1, 0x2A, 1);
    }
    M2C_FIELD(&data_020c3948, s32 *, 0xC) = var_r0;
    var_r0_2                              = func_02083010(0x50, 0x3C);
    if (var_r0_2 != 0) {
        var_r0_2 = func_02043868(var_r0_2, 2, 0xD6, 0xF, 0);
    }
    M2C_FIELD(&data_020c3948, s32 *, 8) = var_r0_2;
    temp_r0_3                           = func_02083010(0x50, 0x3C);
    if (temp_r0_3 != 0) {
        func_02043868(temp_r0_3, 3, 0xBB, 0xF, 1);
    }
    temp_r0_4 = func_02083010(0x50, 0x3C);
    if (temp_r0_4 != 0) {
        func_02043868(temp_r0_4, 4, 0xA0, 0xF, 1);
    }
    temp_r0_5 = func_02083010(0x50, 0x3C);
    if (temp_r0_5 != 0) {
        func_02043868(temp_r0_5, 5, 0x85, 0xF, 1);
    }
    temp_r0_6 = func_02083010(0x50, 0x3C);
    if (temp_r0_6 != 0) {
        func_02043868(temp_r0_6, 6, 0x6A, 0xF, 1);
    }
    temp_r0_7 = func_02083010(0x50, 0x3C);
    if (temp_r0_7 != 0) {
        func_02043868(temp_r0_7, 7, 0xF1, 0x45, 0);
    }
    temp_r0_8 = func_02083010(0x50, 0x3C);
    if (temp_r0_8 != 0) {
        func_02043868(temp_r0_8, 8, 0xF1, 0x60, 0);
    }
    temp_r0_9 = func_02083010(0x50, 0x3C);
    if (temp_r0_9 != 0) {
        func_02043868(temp_r0_9, 0xA, 0xF, 0xF, 0);
    }
    if (func_02047580() != 0) {
        func_020441ec(M2C_FIELD(&data_020c3948, s32 *, 8));
    }
    M2C_FIELD(&data_020c3948, s8 *, 1) = 0;
    data_020b091c                      = 1;
}
