/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_ov013_022211e8(...);
void func_ov013_02220f24(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
s32 func_020a74f0(...);
s32 func_020a1988(...);
void func_02001970(...);
void func_020a20b0(...);
void func_020b8744(...);
void func_ov013_0222130c(s32 arg0, s32 arg1) {
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0;
    s32 temp_r4;

    sp0 = (s32) (arg1);
    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0x2E4)  = (s8) (1);
    M2C_FIELD(arg0, s32 *, 0x2DC) = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2DC) < 8) {
        do {
            func_ov013_02220f24(func_ov013_022211e8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x2DC)), 0);
            M2C_FIELD(arg0, s32 *, 0x2DC) += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 0x2DC) < 8);
    }
    if ((sp0 != 0) && (func_020a74d8(arg0 + 0x2EC) != 0) && (func_020a6f30(arg0 + 0x2EC) != 0)) {
        if (func_020a74f0(arg0 + 0x2EC) != 0) {
            temp_r4 = (s32) (func_020a1988(0));
            func_02001970(sp8, 0x1000);
            func_02001970(sp4, 0xF33);
            func_020a20b0(temp_r4, sp8, sp4);
        }
        func_020b8744(arg0 + 0x2EC);
    }
    if (func_020a74d8(arg0 + 0x2EC) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x2EC)))->v();
    }
}
}
