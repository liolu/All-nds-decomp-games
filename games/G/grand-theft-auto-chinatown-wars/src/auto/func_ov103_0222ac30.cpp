/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020aa570(...);
void func_020a1674(...);
void func_020a17e8(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
s32 func_ov103_0222257c(...);
void func_020ad988(...);
void func_020ad9d0(...);
void func_01fff558(...);
void func_ov103_0222acf8(...);
void func_02002a58(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov103_0222dfb8;
extern M2C_UNK data_ov103_0222ea70;

void func_ov103_0222ac30(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 var_r4;

    if (func_020aa570(arg0 + 0x24) != 0) {
        func_020a1674(arg0 + 0x24, 1);
        func_020a17e8(arg0 + 0x24, 1, 1, 0, 0, 0);
    }
    if (func_020a74d8(arg0 + 0x174) != 0) {
        func_020a72ac(arg0 + 0x174, 0);
    }
    var_r4 = (s32) (0);
    do {
        if (func_020a74d8(func_ov103_0222257c(arg0 + 0x19C, var_r4)) != 0) {
            func_020a72ac(func_ov103_0222257c(arg0 + 0x19C, var_r4), 0);
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    func_020ad9d0(&data_021ec67c, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov103_0222dfb8));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov103_0222ea70));
    func_ov103_0222acf8(arg0 + 0xA8, sp10, sp8);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
