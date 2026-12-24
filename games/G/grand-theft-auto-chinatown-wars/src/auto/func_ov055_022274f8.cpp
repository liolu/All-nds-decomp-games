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
void func_ov055_02227578(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020a723c(...);
void func_020a71f4(...);
void func_020a6f74(...);
extern M2C_UNK data_021ebfe9;

void func_ov055_022274f8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8[2];

    func_ov055_02227578(arg0, arg1, arg2);
    func_020bcfa0(sp8, &data_021ebfe9, arg0 + 0x1C, 0, 1, 0);
    func_020b785c(arg0 + 0x24, sp8);
    func_02016c74(sp8);
    func_020a6d30(arg0 + 0x24, arg0 + 0x3C, 0, 0);
    func_020b40d4(arg0 + 0x24, M2C_FIELD(arg0, s32 *, 0x48));
    func_020a723c(arg0 + 0x24, 1);
    func_020a71f4(arg0 + 0x24, 0);
    func_020a6f74(arg0 + 0x24, 1);
    M2C_FIELD(arg0, s8 *, 0x5B) = (s8) (1);
    ((VC0 *) (arg0))->v();
}
}
