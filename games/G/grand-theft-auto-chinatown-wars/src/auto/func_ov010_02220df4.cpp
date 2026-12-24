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
void func_020abcc4(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_02016c74(...);
void func_02001970(...);
void func_02001c34(...);
void func_020a6e68(...);
void func_020a1694(...);
void func_020bdd28(...);
void func_020abc28(...);
void func_02016c68(...);
s32 func_ov010_02220f6c(...);
void func_020ac7d0(...);
void func_020a6b2c(...);
void func_020a7514(...);
void func_020a6bcc(...);
void func_020a6f74(...);
void func_02016c80(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov010_02224540;

void func_ov010_02220df4(s8 *arg0) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 var_r6;
    s32 var_r4;

    func_020abcc4(sp4C, &data_021ec67c);
    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if (func_020a74d8(sp4C) != 0) {
        func_020abcc4(sp44, &data_021ec67c);
        var_r6 = (s32) (1);
        if (func_020a6f30(sp44) != 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp44);
    }
    func_02016c74(sp4C);
    if (var_r4 == 0) {
        return;
    }
    func_020abcc4(sp3C, &data_021ec67c);
    func_02001970(sp38, 0);
    func_02001970(sp34, 0xF000);
    func_02001970(sp30, 0);
    func_02001c34(sp54, sp38, sp34, sp30);
    func_020a6e68(sp60, sp3C, sp54);
    func_02016c74(sp3C);
    func_02001970(sp2C, 0x1E000);
    func_020a1694(arg0 + 0x34, sp60, sp2C);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    func_020bdd28(sp24, &data_021ebfe9, arg0 + 0x34, 0, 0, 0, 6, 1, 0);
    func_020abc28(arg0 + 0x1C, sp24);
    func_02016c68(sp24);
    if (func_ov010_02220f6c(arg0) != 0) {
        if (func_020a74d8(arg0 + 0x24) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
        }
        func_020abc28(arg0 + 0x24, arg0 + 0x1C);
        func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
        func_020a6b2c(sp1C, &data_021ec67c);
        func_020a7514(arg0 + 0x1C, sp1C);
        func_020a6bcc(sp1C);
        func_020a6f74(arg0 + 0x1C, 1);
        func_02016c80(arg0 + 0x2C);
        return;
    }
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov010_02224540));
    func_020b61e8(&data_021ebfe2, 0xA, sp14);
    func_02002a58(sp14);
}
}
