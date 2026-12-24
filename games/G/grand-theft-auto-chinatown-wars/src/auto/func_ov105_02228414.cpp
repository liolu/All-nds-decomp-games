/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020aa758(...);
void func_020a3818(...);
void func_020a8108(...);
void func_020aa800(...);
void func_ov105_02226074(...);
s32 func_020aa570(...);
void func_020a1674(...);
void func_020a1664(...);
void func_020a1684(...);
void func_020a17e8(...);
void func_01fff558(...);
void func_020a7770(...);
void func_02002a58(...);
void func_ov105_0222752c(...);
void func_ov105_022284f4(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov105_0222bc60;
extern M2C_UNK data_ov105_0222bdb0;
extern M2C_UNK data_ov105_0222be1c;
extern M2C_UNK data_ov105_0222cbd8;

void func_ov105_02228414(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];

    func_020aa758(sp28, arg0 + 0x187C);
    func_020a3818(sp34, &data_ov105_0222bdb0);
    func_020a8108(&data_021ec7a8, sp34, 0, 0x4C7, 7, sp28);
    func_020aa800(sp28);
    func_020a3818(sp10, &data_ov105_0222bc60);
    func_020a3818(sp1C, &data_ov105_0222be1c);
    func_ov105_02226074(arg0 + 0x18AC, sp1C, sp10);
    if (func_020aa570(arg0 + 0x18AC) != 0) {
        func_020a1674(arg0 + 0x18AC, 1);
        func_020a1664(arg0 + 0x18AC, 1);
        func_020a1684(arg0 + 0x18AC, 1);
        func_020a17e8(arg0 + 0x18AC, 1, 1, 0, 0, 0);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov105_0222cbd8));
    func_020a7770(&data_021ec67c, arg0 + 0x1888, sp8);
    func_02002a58(sp8);
    func_ov105_0222752c(arg0);
    func_ov105_022284f4(arg0);
}
}
