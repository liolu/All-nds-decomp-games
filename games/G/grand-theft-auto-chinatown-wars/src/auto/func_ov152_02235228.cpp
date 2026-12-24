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
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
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
extern "C" {
void func_02011128(...);
void func_ov152_022353f8(...);
void func_0201f020(...);
s32 func_0206a9a4(...);
void func_02023778(...);
void func_ov152_02235300(...);
extern M2C_UNK data_021818e4;
extern M2C_UNK data_027e028c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_ov152_02235228(s8 *arg0, s32 arg1) {
    s32 temp_r0_2;
    s8 **temp_r0_3;
    s8 **temp_r4;
    s8 *temp_r0;

    temp_r0 = (s8 *) (*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))));
    if ((temp_r0 != 0) && (M2C_FIELD(temp_r0, u8 *, 0x121) != 0)) {
        func_02011128(&data_021818e4, 0x1BB, 0x7F);
        return;
    }
    temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0xB8));
    if (temp_r0_2 == 0) {
        func_ov152_022353f8(arg0);
        M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (0);
        func_02011128(&data_021818e4, 0x142, 0x7F);
        temp_r0_3 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0xB0));
        if (temp_r0_3 != 0) {
            ((VC2 *) (temp_r0_3))->v((s32) (1), (s32) (0));
        }
        M2C_FIELD(arg0, s32 *, 0xB8) = (s32) (3);
        func_0201f020(&data_027e028c, 1, 0);
        temp_r4 = (s8 **) (M2C_FIELD((s8 *) func_0206a9a4(), s8 ***, 0x14));
        if (temp_r4 != 0) {
            ((VC1 *) (temp_r4))->v((s32) (0));
            ((VC0 *) (temp_r4))->v((s32) (0));
            func_02023778(temp_r4);
            return;
        }
        return;
    } else if (temp_r0_2 == 1) {
        if (M2C_FIELD(arg0, u8 *, 0x94) == 0) {
            func_ov152_02235300(arg0, arg1);
            M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (0);
            M2C_FIELD(arg0, s32 *, 0xB8) = (s32) (5);
            func_0201f020(&data_027e028c, 0, 0);
        }
    }
}
}
