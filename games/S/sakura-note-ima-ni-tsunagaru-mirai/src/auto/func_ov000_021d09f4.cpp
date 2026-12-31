/* compiler: 2.0/sp1p5 -O4,s -Cpp_exceptions off */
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
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void v(s32, s32);
};
extern "C" {
s32 func_020571ec(...);
void func_020583f8(...);
void func_0205841c(...);
void func_02057bb4(...);
void func_02057f50(...);
void func_02058f74(...);
void func_02057d34(...);
s32 func_ov000_021d09f4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;
    s32 temp_r1_3;
    s32 temp_r4;
    s32 var_r2;
    s32 var_r7;
    u16 temp_r1_2;
    s8 *temp_r0;

    temp_r4 = (s32) (func_020571ec(arg0, arg1, 0, arg3));
    var_r7 = (s32) (0);
    do {
        ((VC0 *) (arg0))->v((s32) (var_r7), (s32) (((struct { u8 p[0x12C]; s32 v[1]; } *) (arg1))->v[var_r7]));
        var_r7 += 1;
    } while (var_r7 < 0xC);
    func_020583f8(arg0, 0, 1);
    func_0205841c(arg0, arg0 + 0x30, (s32) M2C_FIELD(arg1, u16 *, 0x19C));
    var_r2 = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x79C) = (s32) ((s32) M2C_FIELD(arg1, s32 *, 0x18C));
    do {
        temp_r1 = (s32) (((struct { u8 p[0x190]; s32 v[1]; } *) (arg1))->v[var_r2]);
        temp_r0 = (s8 *) (arg0 + (var_r2 * 4));
        var_r2 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x7AC) = (s32) (temp_r1);
    } while (var_r2 < 3);
    if (((u32) (M2C_FIELD(arg0, u16 *, 0x7C4) << 0x16) >> 0x1F) == 0) {
        func_02057bb4(arg0, 1, var_r2);
    }
    func_02057f50(arg0);
    temp_r1_2 = (u16) (M2C_FIELD(arg1, u16 *, 0x178));
    if (temp_r1_2 != 0) {
        func_02058f74(arg0, temp_r1_2, temp_r1_2);
    }
    if (((u32) (M2C_FIELD(arg0, u16 *, 0x764) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, s32 *, 0x1A8) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x1A8) + M2C_FIELD(arg0, s32 *, 0x780)));
        temp_r1_3 = (s32) (M2C_FIELD(arg0, s32 *, 0x1AC) + M2C_FIELD(arg0, s32 *, 0x784));
        M2C_FIELD(arg0, s32 *, 0x1AC) = (s32) (temp_r1_3);
        M2C_FIELD(arg0, s32 *, 0x1AC) = (s32) ((s32) (temp_r1_3 + M2C_FIELD(arg0, s32 *, 0x788)));
    }
    func_02057d34(arg0, 1);
    return (s32) (temp_r4);
}
}
