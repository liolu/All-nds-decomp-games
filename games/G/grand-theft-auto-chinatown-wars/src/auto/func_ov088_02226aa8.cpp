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
s32 func_ov088_02223ce4(...);
void func_020af454(...);
void func_020ad194(...);
void func_020aced0(...);
void func_020a719c(...);
void func_020abd84(...);
void func_020abdb8(...);
void func_020abf64(...);
void func_020abf90(...);
void func_020ac720(...);
void func_ov088_02226aa8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_ov088_02223ce4(arg0) != 0) {
        func_020af454(arg0);
        ((VC0 *) ((M2C_UNK *) arg0))->v();
        func_020ad194(arg0 + 0x1C);
        func_020aced0(arg0 + 0x1C);
        func_020a719c(arg0 + 0x1C, 1);
        func_020abd84(arg0 + 0x1C, arg1, 1);
        func_020abdb8(arg0 + 0x1C, arg2);
        func_020abf64(arg0 + 0x1C, 0);
        func_020abf90(arg0 + 0x1C, 1);
        func_020ac720(arg0 + 0x1C, arg3, 0x100000);
    }
}
}
