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
    virtual void v(s32);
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
    virtual void v(s32, s32);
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
    virtual void v(s32);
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
    virtual void v(s32);
};
extern "C" {
void func_0205aa10(...);
void func_0200c384(...);
void func_0200c420(...);
void func_ov112_02238c24(...);
void func_020685fc(...);
void func_ov112_02236a2c(...);
void func_ov112_022390f4(s8 *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r1;

    temp_r4 = (s32) (((s32) M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x978), s32 *, 0x30) >> 0xC) - 0x100);
    if (M2C_FIELD(arg0, s32 *, 0xA04) == 0) {
        func_0205aa10((s32) (arg0 + 0x358), 0 - temp_r4, 0);
        func_0205aa10((s32) (arg0 + 0x580), 0x100 - temp_r4, 0);
    } else {
        func_0205aa10((s32) (arg0 + 0x46C), 0x100 - temp_r4, 0);
        func_0205aa10((s32) (arg0 + 0x580), 0x200 - temp_r4, 0);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x978), s32 *, 0x24) == 0) {
        temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x94));
        var_r1  = (s32) (1);
        if ((temp_r0 != 3) && (temp_r0 != 4)) {
            var_r1 = (s32) (0);
        }
        if (var_r1 == 0) {
            ((VC4 *) ((s8 *) (arg0) + 0x694))->v((s32) (0));
            func_0200c384(M2C_FIELD(arg0, s32 *, 0x97C), 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x97C), 0);
            ((VC3 *) ((s8 *) (arg0) + 0x46C))->v((s32) (0));
            ((VC2 *) ((s8 *) (arg0) + 0x46C))->v((s32) (1), (s32) (1));
            ((VC1 *) ((s8 *) (arg0) + 0x358))->v((s32) (0));
            ((VC0 *) ((s8 *) (arg0) + 0x358))->v((s32) (1), (s32) (1));
            M2C_FIELD(arg0, s32 *, 0xA00) = (s32) (4);
            func_ov112_02238c24((s32) arg0);
            func_020685fc((s32) (arg0 + 0x270));
        }
    }
    func_ov112_02236a2c((s32) arg0, 0);
}
}
