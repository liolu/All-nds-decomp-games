/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bdbd8(...);
void func_020abc28(...);
void func_02016c68(...);
s32 func_020a74d8(...);
void func_020abcc4(...);
s32 func_020ad1e8(...);
s32 func_020a2a14(...);
void func_02016c74(...);
void func_020af480(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02216efc;
extern M2C_UNK data_ov000_02216f04;

void func_ov000_0220242c(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 var_r5;

    func_020bdbd8(sp1C, &data_021ebfe9, arg0 + 0x44, 0, 0, 1, 0);
    func_020abc28(arg0 + 0x2C, sp1C);
    func_02016c68(sp1C);
    if (func_020a74d8(arg0 + 0x2C) != 0) {
        func_020abcc4(sp14, arg0 + 0x2C);
        if ((func_020a74d8(sp14) == 0) && (func_020ad1e8(arg0 + 0x2C) != 0xA) &&
            (func_020a2a14(arg0 + 0x2C, arg0 + 0x34) != 0)) {
            var_r5 = (s32) (1);
        } else {
            var_r5 = (s32) (0);
        }
        func_02016c74(sp14);
        if (var_r5 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216f04));
            return;
        }
        ((VC0 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov000_02216efc));
    func_020b61e8(&data_021ebfe2, 0x5A, spC);
    func_02002a58(spC);
}
}
