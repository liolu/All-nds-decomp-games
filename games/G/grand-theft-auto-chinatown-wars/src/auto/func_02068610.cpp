/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v(s32, s32);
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
    virtual void d8();
    virtual void v(s32, s32);
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v(s32, s32);
};
extern "C" {
void func_02068998(...);
void func_02068610(s8 *arg0) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(arg0, u32 *, 0xD0));
    switch (temp_r0) {
        case 0:
            M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (0x108);
            if ((s32) M2C_FIELD(arg0, s32 *, 0xD4) < (s32) M2C_FIELD(arg0, s32 *, 0xD8)) {
                M2C_FIELD(arg0, s32 *, 0xD4) += 1;
            }
            if (M2C_FIELD(arg0, s32 *, 0xD4) == M2C_FIELD(arg0, s32 *, 0xD8)) {
                M2C_FIELD(arg0, u32 *, 0xD0) = (u32) (1U);
            }
            ((VC2 *) (arg0))->v((s32) (M2C_FIELD(arg0, s32 *, 0xD4)), (s32) (M2C_FIELD(arg0, s32 *, 0x78)));
            func_02068998((s32) arg0);
            return;
        case 2:
            M2C_FIELD(arg0, s32 *, 0xD8) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0xE4) + 0xF4));
            if ((s32) M2C_FIELD(arg0, s32 *, 0xD4) > (s32) M2C_FIELD(arg0, s32 *, 0xD8)) {
                M2C_FIELD(arg0, s32 *, 0xD4) -= 1;
            }
            if (M2C_FIELD(arg0, s32 *, 0xD4) == M2C_FIELD(arg0, s32 *, 0xD8)) {
                M2C_FIELD(arg0, u32 *, 0xD0) = (u32) (3U);
                ((VC1 *) (arg0))->v((s32) (0), (s32) (1));
            }
            ((VC0 *) (arg0))->v((s32) (M2C_FIELD(arg0, s32 *, 0xD4)), (s32) (M2C_FIELD(arg0, s32 *, 0x78)));
            func_02068998((s32) arg0);

        default:
        case 1:
        case 3:
            return;
    }
}
}
