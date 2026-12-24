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
void func_020b7848(...);
void func_020ac428(...);
void func_02016c74(...);
void func_01fff558(...);
void func_020ace08(...);
void func_02002a58(...);
s32 func_020a74d8(...);
extern M2C_UNK data_ov074_0222eb58;

void func_ov074_02224f74(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];

    func_020b7848(sp14, arg0 + 0x54);
    func_020ac428(arg0 + 0x24, sp14, -1, 1, 0, 1, 1);
    func_02016c74(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov074_0222eb58));
    func_020ace08(arg0 + 0x24, spC);
    func_02002a58(spC);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
