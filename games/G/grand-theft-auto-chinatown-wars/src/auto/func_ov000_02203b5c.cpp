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
s32 func_ov000_0220352c(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
void func_020a2d18(...);
void func_ov000_02203910(...);
void func_020b7dd0(...);
void func_020170a4(...);
s32 func_020a1988(...);
void func_020a1a68(...);
void func_020a1a2c(...);
void func_020a21a8(...);
void func_020b2634(...);
void func_020b79f8(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020b7848(...);
void func_020ac428(...);
void func_02016c74(...);
void func_020ace08(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_022165dc;
extern M2C_UNK data_ov000_02216cdc;
extern M2C_UNK data_ov000_02216ce4;
extern M2C_UNK data_ov000_02217d94;
extern M2C_UNK data_ov000_02217fe0;

void func_ov000_02203b5c(s32 arg0) {
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020af454(arg0);
    if (func_ov000_0220352c(arg0) == 0) {
        func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov000_02216ce4));
        func_020b61e8(&data_021ebfe2, 0x1E, sp2C);
        func_02002a58(sp2C);
        return;
    }
    func_020a2d18(&data_ov000_02217d94);
    if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
        func_ov000_02203910(arg0);
    }
    ((VC1 *) (((s8 *) arg0 + 0x44)))->v();
    ((VC0 *) (((s8 *) arg0 + 0x50)))->v();
    func_020b7dd0(arg0 + 0x30, 0);
    func_020170a4(1);
    func_020a1a68(func_020a1988(0), 1, 0);
    func_020a1a2c(func_020a1988(0), 1, 0);
    func_020a21a8(func_020a1988(0), 5, 1, 0);
    func_020b2634(&data_ov000_02217fe0);
    func_020b79f8(sp34, arg0 + 0x30, 2, 1);
    if (func_020a74d8(sp34) != 0) {
        func_020a72ac(sp34, 0);
    }
    func_020b79f8(sp24, arg0 + 0x30, 3, 1);
    func_020abc28(sp34, sp24);
    func_02016c68(sp24);
    if (func_020a74d8(sp34) != 0) {
        func_020a72ac(sp34, 0);
    }
    func_020b7848(sp1C, arg0 + 0x30);
    func_020ac428(&data_021ec67c, sp1C, 2, 1, 1, 1, 1);
    func_02016c74(sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov000_02216cdc));
    func_020ace08(&data_021ec67c, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov000_022165dc));
    func_020b61e8(&data_021ebfe2, 0x78, spC);
    func_02002a58(spC);
    func_02016c68(sp34);
}
}
