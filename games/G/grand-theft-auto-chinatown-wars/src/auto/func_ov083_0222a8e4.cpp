/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_020ad6bc(...);
s32 func_ov083_0222a3a8(...);
void func_ov083_0222a3b0(...);
s32 func_ov083_0222a484(...);
void func_ov083_0222a48c(...);
void func_ov083_02227610(...);
void func_ov083_0222a9f8(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov083_0222cb18;
extern M2C_UNK data_ov083_0222dc80;

void func_ov083_0222a8e4(s32 arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];

    func_020af454(arg0);
    if (func_020aa570(arg0 + 0x128) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x128)))->v();
    }
    if (func_020a74d8(arg0 + 0x120) != 0) {
        func_020ad6bc(arg0 + 0x120);
    }
    if (func_ov083_0222a3a8(arg0 + 0x31C) != 0) {
        func_ov083_0222a3b0(arg0 + 0x31C, 0, 0);
    }
    if (func_ov083_0222a484(arg0 + 0x16E8) != 0) {
        func_ov083_0222a48c(arg0 + 0x16E8, 0, 0);
    }
    func_ov083_02227610(arg0 + 0x178, 1);
    func_ov083_0222a9f8(&data_ov000_02217e78);
    func_020bcfa0(sp10, &data_021ebfe9, arg0 + 0x118, 0, 1, 0);
    func_020b785c(arg0 + 0x110, sp10);
    func_02016c74(sp10);
    func_020a3818(sp18, &data_ov083_0222cb18);
    func_020a6d30(arg0 + 0x110, sp18, 0, 0);
    func_020b40d4(arg0 + 0x110, 0x5A);
    ((VC0 *) (((s8 *) arg0 + 0x110)))->v();
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov083_0222dc80));
    func_020b61e8(&data_021ebfe2, 0x1E, sp8);
    func_02002a58(sp8);
}
}
