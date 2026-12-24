/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020abcc4(...);
s32 func_020a74d8(...);
void func_02016c74(...);
void func_020b785c(...);
void func_020a14b8(...);
void func_020a6cf8(...);
void func_02001970(...);
void func_020a1694(...);
void func_020bd7d8(...);
s32 func_020b7be4(...);
s32 func_020a17c8(...);
extern M2C_UNK data_021ebfe9;

s32 func_ov086_02222244(s8 *arg0) {
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];
    s32 temp_r5;

    func_020abcc4(sp18, arg0 + 0x1C);
    temp_r5 = (s32) (func_020a74d8(sp18));
    func_02016c74(sp18);
    if (temp_r5 != 0) {
        func_020abcc4(sp10, arg0 + 0x1C);
        func_020b785c(arg0 + 0x30, sp10);
        func_02016c74(sp10);
        return (s32) (1);
    }
    func_020a14b8(sp20);
    func_020a6cf8(sp28, arg0 + 0x1C);
    func_02001970(spC, 0xA000);
    func_020a1694(sp20, sp28, spC);
    func_020bd7d8(sp4, &data_021ebfe9, sp20, 0, 0);
    func_020b785c(arg0 + 0x30, sp4);
    func_02016c74(sp4);
    if (func_020a74d8(arg0 + 0x30) != 0) {
        if (func_020b7be4(arg0 + 0x30) < (s32) M2C_FIELD(arg0, s32 *, 0x94)) {
            ((VC0 *) (((s8 *) arg0 + 0x30)))->v();
            func_020a17c8(sp20);
            return (s32) (0);
        }
        func_020a17c8(sp20);
        return (s32) (1);
    }
    func_020a17c8(sp20);
    return (s32) (0);
}
}
