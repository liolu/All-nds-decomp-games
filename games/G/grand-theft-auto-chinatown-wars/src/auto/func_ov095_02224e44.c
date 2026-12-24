/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a2a28();
void func_020abcc4();
void func_020b785c();
void func_02016c74();
s32 func_020a74d8();
s32 func_020a2a14();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov095_02228ff8;

void func_ov095_02224e44(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020a2a28(sp8);
    func_020abcc4(sp0, &data_021ec67c);
    func_020b785c(sp8, sp0);
    func_02016c74(sp0);
    if (func_020a74d8(sp8) == 0) {
        func_02016c74(sp8);
        return;
    }
    if (func_020a74d8(arg0 + 0x1B0) == 0) {
        func_02016c74(sp8);
        return;
    }
    if (func_020a2a14(sp8, arg0 + 0x1B0) != 0) {
        func_02016c74(sp8);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228ff8));
    func_02016c74(sp8);
}
