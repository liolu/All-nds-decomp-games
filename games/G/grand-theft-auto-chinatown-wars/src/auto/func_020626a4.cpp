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
extern "C" {
M2C_UNK func_020a841c(...);
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_021f1e94;

void func_020626a4(s8 *arg0, s8 arg1) {
    s8 var_r1;
    s8 *temp_r2;

    var_r1 = (s8) (arg1);
    if (M2C_FIELD(&data_021f1e94, s32 *, 0x28) == 0) {
        var_r1 = (s8) (0);
    }
    M2C_FIELD(arg0, s8 *, 0xC06) = (s8) (var_r1);
    if (var_r1 != 0) {
        ((VC3 *) ((s8 *) (arg0) + 0x760))->v((s32) (1));
        ((VC2 *) ((s8 *) (arg0) + 0x760))->v((s32) (0), (s32) (1));
        temp_r2                        = (s8 *) (M2C_FIELD(arg0, s8 **, 0x818));
        M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) ((u8) (4 | (M2C_FIELD(temp_r2, u8 *, 0x12) & 3)));
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x81C) != 0) {
        M2C_FIELD(arg0, u16 *, 0x81C) = (u16) (0U);
        func_020a841c(&data_021ec7a8);
    }
    ((VC1 *) ((s8 *) (arg0) + 0x760))->v((s32) (0));
    ((VC0 *) ((s8 *) (arg0) + 0x760))->v((s32) (1), (s32) (1));
}
}
