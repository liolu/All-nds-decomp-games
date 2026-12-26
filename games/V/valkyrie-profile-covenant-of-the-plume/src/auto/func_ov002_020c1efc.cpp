/* compiler: 2.0/sp2p2 */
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
    virtual void v(s32, s32, s32);
};
extern "C" {
void func_ov002_020ce6b0(...);
void func_ov002_020ce908(...);
void func_ov002_020ce884(...);
void func_ov002_020cee28(...);
void func_ov002_020ceea4(...);
void func_ov002_020ced80(...);

s32 func_0204e330(...);
M2C_UNK func_ov002_020cee08(...);
extern s32 data_ov002_020efa28[];

s32 func_ov002_020c1efc(s32 arg0, s32 arg1) {
    s32 sp4[3];
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;
    u8 temp_r2_2;
    s8 **temp_r0_3;
    s8 *temp_r0_2;

    temp_r0 = (s32) (func_0204e330(0x90));
    if (temp_r0 != 0) {
        func_ov002_020ce6b0(temp_r0);
    }
    temp_r0_2                = (s8 *) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s8 **, 0x20));
    temp_r3                  = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x84));
    M2C_FIELD(sp4, s32 *, 0) = (s32) (temp_r3);
    temp_r2                  = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x88));
    M2C_FIELD(sp4, s32 *, 4) = (s32) (temp_r2);
    temp_r1                  = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x8C));
    M2C_FIELD(sp4, s32 *, 8) = (s32) (temp_r1);
    M2C_FIELD(sp4, s32 *, 0) = (s32) (temp_r3 + M2C_FIELD(arg0, s32 *, 0x74));
    M2C_FIELD(sp4, s32 *, 4) = (s32) (temp_r2 + M2C_FIELD(arg0, s32 *, 0x78));
    M2C_FIELD(sp4, s32 *, 8) = (s32) (temp_r1 + M2C_FIELD(arg0, s32 *, 0x7C));
    temp_r2_2                = (u8) (M2C_FIELD(arg1, u8 *, 2));
    if (temp_r2_2 != 0) {
        if (temp_r2_2 == 4) {
            func_ov002_020ce908(temp_r0, (s32) M2C_FIELD(arg1, u8 *, 0), 0xD);
        } else {
            func_ov002_020ce884(temp_r0, (s32) M2C_FIELD(arg1, u8 *, 0), temp_r2_2, 0, 1);
        }
    } else {
        func_ov002_020ce884(temp_r0, (s32) M2C_FIELD(arg1, u8 *, 0), 1, M2C_FIELD(arg1, u8 *, 3) & 0xF, 0);
    }
    func_ov002_020cee28(temp_r0, sp4, -0x1000);
    func_ov002_020ceea4(temp_r0,
                        data_ov002_020efa28[M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s8 **, 0x20), s32 *, 0xA4)]);
    func_ov002_020ced80(temp_r0, M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(arg0, s32 *, 0x84), M2C_FIELD(arg0, s32 *, 0x88));
    if ((M2C_FIELD(arg1, u8 *, 3) & 0xF0) == 0x10) {
        {
            f32 f = (f32) M2C_FIELD(sp4, s32 *, 0);
            f += 6144.0f;
            M2C_FIELD(sp4, s32 *, 0) = (s32) f;
        }
        func_ov002_020cee08(temp_r0, sp4);
        temp_r0_3 = (s8 **) (M2C_FIELD(temp_r0, s8 ***, 0x30));
        if (temp_r0_3 != 0) {
            ((VC0 *) (temp_r0_3))->v((s32) (0), (s32) (0x2000), (s32) (0x1800));
        }
    }
    return (s32) (0);
}
}
