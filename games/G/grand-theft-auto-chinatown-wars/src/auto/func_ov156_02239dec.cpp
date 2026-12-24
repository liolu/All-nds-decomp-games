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
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void v();
};
extern "C" {
void func_0206c3d8(...);
void func_0200c420(...);
s32 func_02007778(...);
void func_0200c48c(...);
void func_0200c4d0(...);
s32 func_02004b6c(...);
s32 func_02004b54(...);
s32 func_020078ac(...);
void func_ov156_0223676c(...);
void func_02053330(...);
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_027e0118;

void func_ov156_02239dec(s8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;

    ((VC1 *) (arg0))->v();
    M2C_FIELD(arg0, s32 *, 0x988) = (s32) (arg1);
    ((VC0 *) ((s8 *) (arg0) + 0x19C))->v((s32) (0));
    func_0206c3d8((s32) (arg0 + 0x19C), 0);
    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x768));
    if (temp_r0 != 0) {
        func_0200c420(temp_r0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x764) == 0) {
        temp_r1 = (s32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x90), s32 *, 4) + 0x2F8);
        if (temp_r1 != 0) {
            var_r0 = (s32) (func_02007778((s32) &data_027e0118, temp_r1, 0, 0, 0, 0x28, 0x14B, 1, 0xD, 0, 0));
        } else {
            var_r0 = (s32) (0);
        }
        M2C_FIELD(arg0, s32 *, 0x764) = (s32) (var_r0);
        func_0200c48c(M2C_FIELD(arg0, s32 *, 0x764), 1);
        func_0200c4d0(M2C_FIELD(arg0, s32 *, 0x764), 0);
        func_0200c420(M2C_FIELD(arg0, s32 *, 0x764), 1);
    }
    M2C_FIELD(arg0, s32 *, 0x71C) = (s32) (func_020078ac((s32) &data_027e0118, func_02004b54(func_02004b6c(), arg1), 0, 0x32,
                                                         0x158, 3, 0x10, 0x9C, 1, 0, 0xFFFF, 0, 0));
    func_0200c4d0(M2C_FIELD(arg0, s32 *, 0x71C), 0);
    if (arg1 == 0x384) {
        func_ov156_0223676c((s32) (arg0 + 0x678));
    }
    func_02053330((s32) &data_021e1a3c, 5);
}
}
