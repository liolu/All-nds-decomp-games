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
    virtual void v(s32);
};
extern "C" {
void func_020d4cf0(...);
void func_020d7760(s8 *arg0) {
    s32 sp0[3];
    s32 temp_r2_2;
    s8 *temp_r1;
    s8 *temp_r2;

    temp_r1 = (s8 *) (*M2C_FIELD(arg0, s8 ***, 0xA8));
    if (temp_r1 != NULL) {
        temp_r2                  = (s8 *) (temp_r1 + 0x30);
        (*(s32 *) sp0)           = M2C_FIELD(temp_r1, s32 *, 0x30);
        M2C_FIELD(sp0, s32 *, 4) = (s32) (M2C_FIELD(temp_r2, s32 *, 4));
        temp_r2_2                = (s32) (M2C_FIELD(temp_r2, s32 *, 8));
        M2C_FIELD(sp0, s32 *, 8) = (s32) (temp_r2_2);
        M2C_FIELD(sp0, s32 *, 8) = (s32) (temp_r2_2 + 0x2266);
        ((VC0 *) (arg0))->v((s32) (sp0));
    }
    func_020d4cf0((s32) arg0);
}
}
