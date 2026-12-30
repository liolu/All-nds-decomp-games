#include "m2c.h"

s32 func_0203b190();
s32 func_0203bd84();
s32 func_0203cf84();
void func_02040bac();
void func_02041638();
void func_02041948();
void func_0204dc0c();
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_02100d7c;

s32 func_02040690(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_r1;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x14);
    var_r4  = 0;
    switch (temp_r1) {
        default:
            break;
        case 0:
            var_r4 = func_0203b190(arg0, temp_r1, arg2, arg3);
            break;
        case 1:
            var_r4 = func_0203bd84(arg0);
            break;
        case 2:
            var_r4 = func_0203cf84(arg0, temp_r1, arg2, arg3);
            break;
        case 3:
            var_r4 = 2;
            break;
        case 4:
            func_02040bac(arg0, temp_r1, arg2);
            break;
        case 5:
            func_02041638(arg0, temp_r1, arg2, arg3);
            break;
        case 6:
            func_02041948(arg0, temp_r1, arg2, arg3);
            break;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x234) == 0) && (M2C_FIELD(arg0, u8 *, 0x3E9) == 0) && (M2C_FIELD(arg0, u8 *, 0x240) == 0)) {
        if (M2C_FIELD(&data_02100d7c, u8 *, 0x11A) != 0) {
            func_0204dc0c(&data_020ffd7c);
        }
    }
    return var_r4;
}
