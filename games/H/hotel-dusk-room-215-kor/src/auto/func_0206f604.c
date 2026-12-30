#include "m2c.h"

void func_0206e314();
void func_0206e374();
void func_0206d1e0();
void func_0206d844();
void func_0206e11c();
s32 func_0206d750();
void func_02009f04();
void func_0206d954();
extern M2C_UNK data_020f7eec;
extern M2C_UNK data_020fe0a0;

s32 func_0206f604(s32 arg0, s32 arg1) {
    s8 var_r0;

    if (arg1 == 0) {
        M2C_FIELD(arg0, s8 *, 0x308) = 0;
    } else {
        func_0206e314(arg0);
        M2C_FIELD(arg0, s8 *, 0x308) = 1;
    }
    func_0206e374(arg0, arg1);
    func_0206d1e0(arg0, arg1);
    M2C_FIELD(arg0, s8 *, 0x305) = 0;
    M2C_FIELD(arg0, s8 *, 0x306) = 0;
    func_0206d844(arg0, M2C_FIELD(&data_020f7eec, s32 *, 8), 0);
    func_0206e11c(arg0, 1);
    func_0206d750(arg0, 5, -1, -1, -1);
    if (arg1 != 0) {
        func_02009f04(&data_020fe0a0, 3);
    }
    func_0206d954(arg0);
    return 1;
}
