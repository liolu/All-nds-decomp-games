#include "m2c.h"

s32 func_020536d4();
s32 func_0204ea9c();
s32 func_0205376c();
void func_0204eb68();
s32 func_0200e80c();
s32 func_02050cc0();
s32 func_0205385c();
extern M2C_UNK data_020e9ac0;
extern M2C_UNK data_020e9aec;
extern M2C_UNK data_0210da10;

void func_0204eac0(s32 arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(&data_0210da10, s32 *, 4) != 0) {
        func_020536d4(0, &data_020e9ac0);
        return;
    }
    M2C_FIELD(&data_0210da10, s32 *, 4) = 1;
    if (arg2 < func_0204ea9c(arg0)) {
        func_0205376c(0, &data_020e9aec, -3);
        func_0204eb68();
        return;
    }
    if (arg1 == 0) {
        return;
    }
    if (arg2 <= 0) {
        return;
    }
    func_0200e80c(arg1, 0, arg2);
    M2C_FIELD(&data_0210da10, s32 *, 0) = func_0205385c(func_02050cc0(), arg0, arg1, arg2);
}
