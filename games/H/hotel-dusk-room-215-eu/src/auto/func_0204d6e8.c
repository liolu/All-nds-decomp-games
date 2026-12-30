#include "m2c.h"

void func_020397f8();
void func_020595dc();
void func_02005fdc();
void func_02092478();
void func_020879a0();
void func_0205d61c();
extern M2C_UNK data_02100e74;

void func_0204d6e8(void *arg0) {
    s16 temp_r0;
    s32 var_r1;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x162);
    var_r1  = 0;
    if (temp_r0 == 0x1) {
        func_020397f8(M2C_FIELD(arg0, s32 *, 0x448));
        M2C_FIELD(arg0, s32 *, 0x448) = 0;
        var_r1                        = 1;
    } else if (temp_r0 == 0x2) {
        func_020595dc(M2C_FIELD(arg0, s32 *, 0x44C));
        M2C_FIELD(arg0, s32 *, 0x44C) = 0;
        var_r1                        = 1;
    } else if (temp_r0 == 0xFF) {
        var_r1 = 1;
    }
    if (var_r1 == 0) {
        return;
    }
    func_02005fdc(&data_02100e74, 1);
    M2C_FIELD(arg0, s16 *, 0x162) = 0;
    func_02092478(arg0 + 0x8A4, 0);
    func_020879a0(arg0 + 0x1BC, 0, arg0 + 0x41C);
    func_0205d61c(arg0 + 0x5A0);
}
