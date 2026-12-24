/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
void func_02136d48(...);
void func_01ff80c4(...);
void func_0208ed38(...);
void func_0208ed9c(...);
void func_0208eaf0(...);
void func_0208ee00(s32 arg0, s32 arg1, s8 **arg2) {
    s32 sp0;
    s32 var_r3;
    s32 var_r3_2;
    s8 **var_r4;
    s8 **var_r5;

    sp0 = (s32) (arg1);
    func_02136d48(0, arg1, 0x18);
    if ((arg2 != NULL) && ((u32) (((VC0 *) (arg2))->v() - 0x36) <= 1U)) {
        var_r4 = (s8 **) (arg2);
    } else {
        var_r4 = (s8 **) (NULL);
    }
    if (var_r4 != NULL) {
        var_r5 = (s8 **) (*M2C_FIELD(var_r4, s8 ****, 0x19C));
    } else {
        var_r5 = (s8 **) (arg2);
    }
    if (var_r5 != NULL) {
        func_01ff80c4(arg0 + 0x18, (s32) var_r5);
    }
    if (var_r5 != NULL) {
        var_r3 = (s32) (1);
    } else {
        var_r3 = (s32) (0);
    }
    func_0208ed38(arg0, sp0, (s32) arg2, var_r3);
    if (var_r5 != NULL) {
        var_r3_2 = (s32) (1);
    } else {
        var_r3_2 = (s32) (0);
    }
    func_0208ed9c(arg0, sp0, (s32) arg2, var_r3_2);
    if (var_r4 != NULL) {
        func_0208eaf0(arg0, sp0, (s32) var_r4);
    }
}
}
