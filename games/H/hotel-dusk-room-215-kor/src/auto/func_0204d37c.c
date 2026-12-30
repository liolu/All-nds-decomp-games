#include "m2c.h"

void func_02039294();
void func_02059280();
void func_02005f20();
void func_020922a4();
void func_02086eac();
void func_0205d2c0();
extern M2C_UNK data_020fddd4;

void func_0204d37c(void *arg0) {
    s16 temp_r0;
    s32 var_r1;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x162);
    var_r1  = 0;
    if (temp_r0 == 0x1) {
        func_02039294(M2C_FIELD(arg0, s32 *, 0x448));
        M2C_FIELD(arg0, s32 *, 0x448) = 0;
        var_r1                        = 1;
    } else if (temp_r0 == 0x2) {
        func_02059280(M2C_FIELD(arg0, s32 *, 0x44C));
        M2C_FIELD(arg0, s32 *, 0x44C) = 0;
        var_r1                        = 1;
    } else if (temp_r0 == 0xFF) {
        var_r1 = 1;
    }
    if (var_r1 == 0) {
        return;
    }
    func_02005f20(&data_020fddd4, 1);
    M2C_FIELD(arg0, s16 *, 0x162) = 0;
    func_020922a4(arg0 + 0x8A4, 0);
    func_02086eac(arg0 + 0x1BC, 0, arg0 + 0x41C);
    func_0205d2c0(arg0 + 0x5A0);
}
