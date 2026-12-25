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
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void v(s32);
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void *v(s32);
};
struct VC3 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v(s32);
};
extern "C" {
s32 func_0205d938(...);
void func_02071cb8(...);
void func_02071ca8(...);
void func_0204f954(...);
s32 func_0205e29c(...);
s32 func_0206b798(s32 arg0, s32 arg1) {
    s8 **temp_r0;
    s32 temp_r4;
    s32 temp_r0_2;
    s8 **temp_r0_3;
    s8 *temp_r7;
    s8 *temp_r4_2;
    s32 temp_r0_4;
    s8 *temp_r4_3;
    s32 temp_r0_5;
    s32 temp_r7_2;

    if (func_0205d938(arg0, arg1) == 0) {
        return (s32) (0);
    }
    temp_r0   = (s8 **) (M2C_FIELD(arg1, s8 ***, 0xEC));
    temp_r4   = (s32) (((VC3 *) (temp_r0))->v((s32) (temp_r0)));
    temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0xEC));
    if (temp_r0_2 != 0) {
        func_02071cb8(temp_r0_2);
        M2C_FIELD(arg0, s32 *, 0xEC) = (s32) (0);
    }
    M2C_FIELD(arg0, s32 *, 0xEC) = (s32) (temp_r4);
    func_02071ca8(temp_r4);
    if (M2C_FIELD(arg0, s32 *, 0xEC) == 0) {
        return (s32) (0);
    }
    temp_r0_3 = (s8 **) (M2C_FIELD(arg1, s8 ***, 0xF0));
    temp_r4_2 = (s8 *) (((VC2 *) (temp_r0_3))->v((s32) (temp_r0_3)));
    temp_r7   = (s8 *) (M2C_FIELD(arg0, s8 **, 0xF0));
    if (temp_r7 != 0) {
        temp_r0_4                        = (s32) (M2C_FIELD(temp_r7, s32 *, 0x108) - 1);
        M2C_FIELD(temp_r7, s32 *, 0x108) = (s32) (temp_r0_4);
        if (temp_r0_4 <= 0) {
            func_0204f954(temp_r7);
            ((VC1 *) (temp_r7))->v((s32) (0));
        }
        M2C_FIELD(arg0, s8 **, 0xF0) = (s8 *) (NULL);
    }
    M2C_FIELD(arg0, s8 **, 0xF0)       = (s8 *) (temp_r4_2);
    M2C_FIELD(temp_r4_2, s32 *, 0x108) = (s32) ((s32) (M2C_FIELD(temp_r4_2, s32 *, 0x108) + 1));
    func_0205e29c((s32) M2C_FIELD(arg0, s8 **, 0xF0), arg0);
    temp_r4_3 = (s8 *) (M2C_FIELD(arg0, s8 **, 0xF0));
    if (temp_r4_3 == 0) {
        return (s32) (0);
    }
    temp_r0_5 = (s32) (M2C_FIELD(temp_r4_3, s32 *, 0x110));
    temp_r7_2 = (s32) (M2C_FIELD(arg0, s32 *, 0xEC));
    if (temp_r0_5 != 0) {
        func_02071cb8(temp_r0_5);
        M2C_FIELD(temp_r4_3, s32 *, 0x110) = (s32) (0);
    }
    M2C_FIELD(temp_r4_3, s32 *, 0x110) = (s32) (temp_r7_2);
    func_02071ca8(temp_r7_2);
    ((VC0 *) (temp_r4_3))->v();
    M2C_FIELD(arg0, s32 *, 0xF4)  = (s32) ((s32) M2C_FIELD(arg1, s32 *, 0xF4));
    M2C_FIELD(arg0, s32 *, 0xF8)  = (s32) ((s32) M2C_FIELD(arg1, s32 *, 0xF8));
    M2C_FIELD(arg0, s32 *, 0xFC)  = (s32) ((s32) M2C_FIELD(arg1, s32 *, 0xFC));
    M2C_FIELD(arg0, s32 *, 0x104) = (s32) ((s32) M2C_FIELD(arg1, s32 *, 0x104));
    M2C_FIELD(arg0, u8 *, 0x108)  = (u8) ((u8) M2C_FIELD(arg1, u8 *, 0x108));
    M2C_FIELD(arg0, u8 *, 0x109)  = (u8) ((u8) M2C_FIELD(arg1, u8 *, 0x109));
    M2C_FIELD(arg0, u8 *, 0x10A)  = (u8) ((u8) M2C_FIELD(arg1, u8 *, 0x10A));
    M2C_FIELD(arg0, u8 *, 0x10B)  = (u8) ((u8) M2C_FIELD(arg1, u8 *, 0x10B));
    return (s32) (1);
}
}
