#include "m2c.h"

extern s32 data_021762b4;
extern s32 data_021762b8;

void func_02013a04(void) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;

    if ((s32) data_021762b4 > 0) {
        temp_r1       = data_021762b4 - 0x180;
        data_021762b4 = temp_r1;
        if (temp_r1 < 0) {
            data_021762b4 = 0;
        }
    }
    if ((s32) data_021762b4 < 0) {
        temp_r1_2     = data_021762b4 + 0x180;
        data_021762b4 = temp_r1_2;
        if (temp_r1_2 > 0) {
            data_021762b4 = 0;
        }
    }
    if ((s32) data_021762b8 > 0) {
        temp_r1_3     = data_021762b8 - 0x180;
        data_021762b8 = temp_r1_3;
        if (temp_r1_3 < 0) {
            data_021762b8 = 0;
        }
    }
    if ((s32) data_021762b8 >= 0) {
        return;
    }
    temp_r1_4     = data_021762b8 + 0x180;
    data_021762b8 = temp_r1_4;
    if (temp_r1_4 > 0) {
        data_021762b8 = 0;
    }
}
