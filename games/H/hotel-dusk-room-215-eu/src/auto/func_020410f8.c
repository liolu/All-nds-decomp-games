#include "m2c.h"

s32 func_0203bbf0();
s32 func_0203c7e4();
s32 func_0203d9ec();
void func_02041614();
void func_020420bc();
void func_020423cc();
void func_0204e3f4();
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02103d5c;

s32 func_020410f8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_r1;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x14);
    var_r4  = 0;
    switch (temp_r1) {
        default:
            break;
        case 0:
            var_r4 = func_0203bbf0(arg0, temp_r1, arg2, arg3);
            break;
        case 1:
            var_r4 = func_0203c7e4(arg0);
            break;
        case 2:
            var_r4 = func_0203d9ec(arg0, temp_r1, arg2, arg3);
            break;
        case 3:
            var_r4 = 2;
            break;
        case 4:
            func_02041614(arg0, temp_r1, arg2);
            break;
        case 5:
            func_020420bc(arg0, temp_r1, arg2, arg3);
            break;
        case 6:
            func_020423cc(arg0, temp_r1, arg2, arg3);
            break;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x234) == 0) && (M2C_FIELD(arg0, u8 *, 0x3E9) == 0) && (M2C_FIELD(arg0, u8 *, 0x240) == 0)) {
        if (M2C_FIELD(&data_02103d5c, u8 *, 0x11A) != 0) {
            func_0204e3f4(&data_02102d5c);
        }
    }
    return var_r4;
}
