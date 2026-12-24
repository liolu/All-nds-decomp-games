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
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void v(s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
struct VC2 {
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
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void v(s32, s32, s32);
};
struct VC3 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual s32 v();
};
struct VC4 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual s32 v();
};
extern "C" {
void func_020c8f3c(...);
void func_020b47c4(...);
void func_020cae30(...);
extern M2C_UNK data_021ec68c;

void func_020cddfc(s8 *arg0, s8 **arg1, s32 arg2, s8 *arg3) {
    s32 var_r0;
    s8 temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        temp_r1 = (s8) (M2C_FIELD(arg0, s8 *, 0x14));
        if ((s32) temp_r1 < 9) {
            M2C_FIELD(arg0, s8 *, 0x14) = (s8) ((s8) (temp_r1 + 2));
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x14) = (s8) (9);
        if (M2C_FIELD(arg3, u8 *, 8) == 0) {
            if ((((VC4 *) (arg0))->v() == -1) || (((VC3 *) (arg0))->v() > 0)) {
                func_020c8f3c((s32) arg0, 1);
                ((VC2 *) (arg0))->v((s32) (arg1), (s32) (arg2), (s32) (arg3));
                if ((((VC1 *) (arg1))->v() - 0x37) == 0) {
                    var_r0 = (s32) (1);
                } else {
                    var_r0 = (s32) (0);
                }
                if (var_r0 != 0) {
                    func_020b47c4((s32) &data_021ec68c);
                }
                goto block_12;
            }
            ((VC0 *) (arg0))->v((s32) (arg1));
            func_020cae30((s32) arg0, 5, 0);
            return;
        }
    block_12:
        func_020cae30((s32) arg0, 1, 0);
    }
}
}
