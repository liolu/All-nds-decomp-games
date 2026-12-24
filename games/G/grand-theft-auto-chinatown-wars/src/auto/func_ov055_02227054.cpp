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
void func_020b400c(...);
void func_020a2a3c(...);
s32 func_ov055_022270f8(...);
void func_02002a58(...);
void func_020a2660(...);
void func_ov055_022273fc(...);
s32 func_020a2488(...);
void func_ov055_02226698(...);
void func_020a25b4(...);
void func_02016c68(...);
void func_020a723c(...);
s32 func_ov055_02227054(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r6;

    func_020b400c(sp28, arg1);
    func_020a2a3c(sp20, 0, 0);
    temp_r6 = (s32) (func_ov055_022270f8(arg0 + 0x1C, sp28, sp20, 0, 0, 1));
    func_02002a58(sp20);
    func_020a2660(sp28);
    if (temp_r6 != 0) {
        func_ov055_022273fc(arg0 + 0x1C, 1);
        if (func_020a2488(arg2) != 0) {
            func_ov055_02226698(sp18, arg0 + 0x1C);
            func_020b400c(sp10, sp18);
            func_020a25b4(arg2, sp10);
            func_020a2660(sp10);
            func_02016c68(sp18);
        }
        func_ov055_02226698(sp8, arg0 + 0x1C);
        func_020a723c(sp8, 1);
        func_02016c68(sp8);
        ((VC0 *) ((M2C_UNK *) arg0))->v();
        return (s32) (1);
    }
    return (s32) (0);
}
}
