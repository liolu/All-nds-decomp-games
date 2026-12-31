#include "m2c.h"
extern "C" {
s32 _Znwm(...);
void func_0207e02c(...);
void func_01ffebc8(...);
s32 func_0207e1b4(...);
void func_0206f524(...);
void func_02043124(...);
s32 func_0206f5b0(...);
void func_02031348(...);
void func_020313a4(...);
void func_02040b34(...);
void func_0207e1a8(...);
extern M2C_UNK data_021c0570;
extern M2C_UNK data_021c0648;

s32 func_0207ec1c(void) {
    s32 var_r4;
    s32 temp_r0;

    var_r4 = (s32) (0);
    temp_r0 = (s32) (_Znwm(0x3C));
    if (temp_r0 != 0) {
        func_0207e02c(temp_r0, 0x1001);
    }
    func_01ffebc8();
    func_01ffebc8();
    if (func_0207e1b4(temp_r0) == 0) {
        func_0206f524();
        *(s32 *)0x04000000 = (*(s32 *)0x04000000 & ~0x1F00) | 0x100;
        func_02043124(&data_021c0648, 0xA2F);
        func_0206f5b0(0x12, 0x50, 0x80180);
        func_02031348(0, 0);
        func_020313a4(0, -0x10);
        func_02040b34(&data_021c0570);
        var_r4 = (s32) (1);
    }
    func_0207e1a8(temp_r0);
    return (s32) (var_r4);
}
}
