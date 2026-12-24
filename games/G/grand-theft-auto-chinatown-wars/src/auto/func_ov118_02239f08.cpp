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
    virtual void v(s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void v(s32);
};
extern "C" {
void func_02007ac4(...);
void func_0206c3d8(...);
void func_0200c420(...);
extern M2C_UNK data_027e0118;

void func_ov118_02239f08(s8 *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x71C));
    if (temp_r1 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x71C) = (s32) (0);
        if (M2C_FIELD(arg0, u8 *, 0x656) == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x988) == 0x43B) {
                ((VC1 *) ((s8 *) (arg0) + 0xA0))->v((s32) (1));
                func_0206c3d8((s32) (arg0 + 0xA0), 1);
            } else {
                ((VC0 *) ((s8 *) (arg0) + 0x19C))->v((s32) (1));
                func_0206c3d8((s32) (arg0 + 0x19C), 1);
            }
            temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x768));
            if (temp_r0 != 0) {
                func_0200c420(temp_r0, 1);
            }
        }
    }
    temp_r1_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x764));
    if (temp_r1_2 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1_2, 0);
        M2C_FIELD(arg0, s32 *, 0x764) = (s32) (0);
    }
}
}
