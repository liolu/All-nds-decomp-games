#include "m2c.h"

void func_0206d8f8();
void func_0206d958();
void func_0206c840();
void func_0206ce28();
void func_0206d700();
s32 func_0206cd34();
void func_02009f14();
void func_0206cf38();
extern M2C_UNK data_020f8694;
extern M2C_UNK data_020fe160;

s32 func_0206ebe8(s32 arg0, s32 arg1) {
    s8 var_r0;

    if (arg1 == 0) {
        M2C_FIELD(arg0, s8 *, 0x308) = 0;
    } else {
        func_0206d8f8(arg0);
        M2C_FIELD(arg0, s8 *, 0x308) = 1;
    }
    func_0206d958(arg0, arg1);
    func_0206c840(arg0, arg1);
    M2C_FIELD(arg0, s8 *, 0x305) = 0;
    M2C_FIELD(arg0, s8 *, 0x306) = 0;
    func_0206ce28(arg0, M2C_FIELD(&data_020f8694, s32 *, 4), 0);
    func_0206d700(arg0, 1);
    func_0206cd34(arg0, 5, -1, -1, -1);
    if (arg1 != 0) {
        func_02009f14(&data_020fe160, 3);
    }
    func_0206cf38(arg0);
    return 1;
}
