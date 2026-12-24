/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_020a7004(...);
s32 func_ov044_022228f4(...);
s32 func_ov044_022227d8(...);
s32 func_020a6f30(...);
void func_020ad194(...);
void func_020abf34(...);
void func_020a72ac(...);
void func_ov044_02222b90(...);
void func_ov044_02222ad0(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020a7004(arg0 + 0x4C, 0, 0, 0,  0,  0,  0,  0,  0,  0);
        ((VC2 *) (((s8 *) arg0 + 0x4C)))->v();
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x8C) >= 1) {
        ((VC1 *) (((s8 *) arg0 + 0x5C)))->v();
        var_r5 = (s32) (0);
        if (func_ov044_022228f4(arg0 + 0x64) > 0) {
            temp_r4 = (s32) (arg0 + 0x64);
            do {
                if (func_020a6f30(func_ov044_022227d8(temp_r4, var_r5)) != 0) {
                    func_020ad194(func_ov044_022227d8(temp_r4, var_r5));
                    func_020abf34(func_ov044_022227d8(temp_r4, var_r5), 0);
                }
                {
                    s32 *obj = (s32 *) func_ov044_022227d8(temp_r4, var_r5);
                    ((VC0 *) (obj))->v();
                }
                var_r5 += 1;
            } while (var_r5 < func_ov044_022228f4(temp_r4));
        }
        if (func_020a74d8(arg0 + 0x84) != 0) {
            func_020a72ac(arg0 + 0x84, 0);
        }
    }
    func_ov044_02222b90(arg0);
}
}
