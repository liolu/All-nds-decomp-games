#include "m2c.h"

void *func_0203c76c();                /* extern */
s32 func_0203ee88();                          /* extern */
extern M2C_UNK data_021bca48;

void func_0203ec98(void *arg0, s16 arg1) {
    void *temp_r0;

    M2C_FIELD(arg0, s16 *, 0x60) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        switch (arg1) {
            default:
                break;
            case 0:
                M2C_FIELD(arg0, s16 *, 0x62) = 0x4A38;
                break;
            case 1:
                M2C_FIELD(arg0, s16 *, 0x62) = 0x3A98;
                break;
            case 2:
                M2C_FIELD(arg0, s16 *, 0x62) = 0x2710;
                break;
            case 3:
                M2C_FIELD(arg0, s16 *, 0x62) = 0x1D4C;
                break;
        }
    }
    if (func_0203ee88(arg0) < 0) {
        return;
    }
    temp_r0 = func_0203c76c(&data_021bca48, func_0203ee88(arg0));
    if (temp_r0 == NULL) {
        return;
    }
    func_0203ec98(temp_r0, arg1);
}
