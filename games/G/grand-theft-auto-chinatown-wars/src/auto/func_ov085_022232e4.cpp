/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_ov085_02223384(...);
void func_020b7848(...);
void func_020ac428(...);
void func_02016c74(...);
void func_01fff558(...);
void func_020ace08(...);
void func_02002a58(...);
extern M2C_UNK data_ov085_02229f58;

void func_ov085_022232e4(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r0;

    func_020af454(arg0);
    ((VC0 *) (arg0))->v();
    if ((func_020a74d8(arg0 + 0x38) != 0) && (func_020a6f30(arg0 + 0x38) != 0)) {
        temp_r0                      = (s32) (M2C_FIELD(arg0, s32 *, 0x50) + 1);
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) (temp_r0);
        if (temp_r0 < 4) {
            func_ov085_02223384(arg0);
            return;
        }
        if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
            func_020b7848(sp14, arg0 + 0x1C);
            func_020ac428(arg0 + 0x38, sp14, -1, 1, 0, 1, 1);
            func_02016c74(sp14);
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov085_02229f58));
            func_020ace08(arg0 + 0x38, spC);
            func_02002a58(spC);
        }
    }
}
}
