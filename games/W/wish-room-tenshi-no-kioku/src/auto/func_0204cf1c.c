#include "m2c.h"

void func_02038d98();
void func_02058da8();
void func_02005f30();
void func_02090bb4();
void func_020865dc();
void func_0205cde8();
extern M2C_UNK data_020fde94;

void func_0204cf1c(void *arg0) {
    s16 temp_r0;
    s32 var_r1;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x162);
    var_r1  = 0;
    if (temp_r0 == 0x1) {
        func_02038d98(M2C_FIELD(arg0, s32 *, 0x448));
        M2C_FIELD(arg0, s32 *, 0x448) = 0;
        var_r1                        = 1;
    } else if (temp_r0 == 0x2) {
        func_02058da8(M2C_FIELD(arg0, s32 *, 0x44C));
        M2C_FIELD(arg0, s32 *, 0x44C) = 0;
        var_r1                        = 1;
    } else if (temp_r0 == 0xFF) {
        var_r1 = 1;
    }
    if (var_r1 == 0) {
        return;
    }
    func_02005f30(&data_020fde94, 1);
    M2C_FIELD(arg0, s16 *, 0x162) = 0;
    func_02090bb4(arg0 + 0x8A4, 0);
    func_020865dc(arg0 + 0x1BC, 0, arg0 + 0x41C);
    func_0205cde8(arg0 + 0x5A0);
}
