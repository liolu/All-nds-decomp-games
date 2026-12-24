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
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual s32 v();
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
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual s32 v();
};
extern "C" {
s32 func_0213506c(...);
void func_02005598(...);
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;
extern M2C_UNK data_ov006_02223e0c;

void func_ov006_02222238(s8 **arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r5_2;

    switch (arg2) {
        case 0:
            temp_r5 = (s32) (M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE7C));
            temp_r0 = (s32) (((VC1 *) (arg0))->v());
            func_0213506c((s32) sp0, (s32) &data_ov006_02223e0c, M2C_FIELD((temp_r0 + (temp_r5 * 0x10)), s32 *, 0x28),
                          temp_r0);
            break;
        case 1:
            temp_r5_2 = (s32) (M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE7C));
            temp_r0_2 = (s32) (((VC0 *) (arg0))->v());
            func_0213506c((s32) sp0, (s32) &data_ov006_02223e0c, M2C_FIELD((temp_r0_2 + (temp_r5_2 * 0x10)), s32 *, 0x2C),
                          temp_r0_2);
            break;
    }
    func_02005598((s32) sp0, arg1);
}
}
