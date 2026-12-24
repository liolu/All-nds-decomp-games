/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a6c54(...);
s32 func_ov106_022235c4(...);
s32 _s32_div_f(...);
s32 func_ov106_022235bc(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_020abc28(...);
void func_ov106_02225098(s32 arg0, s32 arg1) {
    s32 temp_r1;

    if (func_020a6c54(arg0 + 0x5C0, arg1) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x5C0)))->v();
    }
    M2C_FIELD(arg0, s32 *, 0x588) =
        (s32) (((s32) (M2C_FIELD(arg0, s32 *, 0x588)) % (s32) (func_ov106_022235c4(arg0 + 0x570))));
    if (func_020a74d8(func_ov106_022235bc(arg0 + 0x570, M2C_FIELD(arg0, s32 *, 0x588))) != 0) {
        func_020a72ac(func_ov106_022235bc(arg0 + 0x570, M2C_FIELD(arg0, s32 *, 0x588)), 0);
    }
    temp_r1                       = (s32) (M2C_FIELD(arg0, s32 *, 0x588));
    M2C_FIELD(arg0, s32 *, 0x588) = (s32) ((s32) (temp_r1 + 1));
    func_020abc28(func_ov106_022235bc(arg0 + 0x570, temp_r1), arg1);
}
}
