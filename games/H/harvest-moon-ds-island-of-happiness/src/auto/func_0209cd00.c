#include "m2c.h"

s32 func_02047b4c();                    /* extern */
s32 func_02068344();                         /* extern */
s32 func_02068354();                         /* extern */
s32 func_02068364();                         /* extern */
M2C_UNK func_0209b48c();            /* extern */
extern s32 data_02115210;

void func_0209cd00(M2C_UNK arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r6_5;

    func_0209b48c(arg0, 0);
    func_0209b48c(arg0, 1);
    func_0209b48c(arg0, 2);
    if (func_02047b4c(data_02115210, 0x52) == 0) {
        temp_r6 = func_02068364(1);
        temp_r5 = func_02068344(1);
        if ((s32) (temp_r6 + (temp_r5 + func_02068354(1))) < 5) {
            func_0209b48c(arg0, 3);
        }
    }
    if (func_02047b4c(data_02115210, 0x53) == 0) {
        temp_r6_2 = func_02068364(0);
        temp_r5_2 = func_02068344(0);
        if ((s32) (temp_r6_2 + (temp_r5_2 + func_02068354(0))) < 5) {
            func_0209b48c(arg0, 4);
        }
    }
    if (func_02047b4c(data_02115210, 0x54) == 0) {
        temp_r6_3 = func_02068364(2);
        temp_r5_3 = func_02068344(2);
        if ((s32) (temp_r6_3 + (temp_r5_3 + func_02068354(2))) < 5) {
            func_0209b48c(arg0, 5);
        }
    }
    if (func_02047b4c(data_02115210, 0x55) == 0) {
        temp_r6_4 = func_02068364(3);
        temp_r5_4 = func_02068344(3);
        if ((s32) (temp_r6_4 + (temp_r5_4 + func_02068354(3))) < 5) {
            func_0209b48c(arg0, 6);
        }
    }
    if (func_02047b4c(data_02115210, 0x56) != 0) {
        return;
    }
    temp_r6_5 = func_02068364(4);
    temp_r5_5 = func_02068344(4);
    if ((s32) (temp_r6_5 + (temp_r5_5 + func_02068354(4))) >= 5) {
        return;
    }
    func_0209b48c(arg0, 7);
}
