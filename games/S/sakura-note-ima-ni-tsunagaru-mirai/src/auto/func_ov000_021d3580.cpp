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
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual void d85();
    virtual void d86();
    virtual void d87();
    virtual void d88();
    virtual void d89();
    virtual void d90();
    virtual void d91();
    virtual void d92();
    virtual void d93();
    virtual void d94();
    virtual void d95();
    virtual void d96();
    virtual void d97();
    virtual void d98();
    virtual void d99();
    virtual void d100();
    virtual void d101();
    virtual void d102();
    virtual void d103();
    virtual void d104();
    virtual void d105();
    virtual void d106();
    virtual void d107();
    virtual void d108();
    virtual void d109();
    virtual void d110();
    virtual void d111();
    virtual void d112();
    virtual void d113();
    virtual void d114();
    virtual void d115();
    virtual void d116();
    virtual void d117();
    virtual void d118();
    virtual void d119();
    virtual void d120();
    virtual void d121();
    virtual void d122();
    virtual void d123();
    virtual void d124();
    virtual void d125();
    virtual void d126();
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
    virtual void v();
};
extern "C" {
typedef struct {
    s32 w[3];
} Copy12;

void func_ov000_021d1564(...);
void func_0205978c(...);
void func_02057f78(...);
void func_02057c7c(...);
s32 func_020565f4(...);
void func_0205881c(...);
s32 func_0200978c(...);
void func_02058f00(...);
extern M2C_UNK data_021c1518;
extern M2C_UNK data_ov000_021d6528;

typedef struct { u16 p0:10; u16 b10:1; u16 p1:2; u16 b13:1; u16 p2:2; } BF;
void func_ov000_021d3580(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    s32 temp_r1;
    s32 temp_r1_2;
    u16 temp_r0;
    u16 temp_r2;

    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x67C));
    switch (temp_r1) {                              
    case 1:
        M2C_FIELD(arg0, s32 *, 0x7A8) = (s32) (0);
        func_ov000_021d1564(arg0, 0);
        func_0205978c(arg0);
        func_02057f78(arg0);
        func_02057c7c(arg0, 1);
                if (((BF *) (arg0 + 0x7C4))->b13 == 0 && ((BF *) (arg0 + 0x7C4))->b10 != 0) {
            func_0205881c(func_020565f4(&data_021c1518), sp18);
            *(Copy12 *) sp0 = *(Copy12 *) sp18;
            *(Copy12 *) spC = *(Copy12 *) (arg0 + 0x1A8);
            M2C_FIELD(arg0, u16 *, 0x7B8) = (u16) ((u16) (func_0200978c(M2C_FIELD(sp0, s32 *, 4) - M2C_FIELD(spC, s32 *, 4), M2C_FIELD(sp0, s32 *, 0) - M2C_FIELD(spC, s32 *, 0)) - 0x4000));
            temp_r2 = (u16) (M2C_FIELD(arg0, u16 *, 0x7B8));
            M2C_FIELD(arg0, u16 *, 0x7B8) = (u16) (temp_r2);
            func_02058f00(arg0, (temp_r2 << 0xC) + 0x8000);
        }
        if (M2C_FIELD(arg0, u8 *, 0x7C0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x4AC) = (s32) ((s32) M2C_FIELD(&data_ov000_021d6528, s32 *, 4));
        } else {
            M2C_FIELD(&data_ov000_021d6528, s32 *, 4) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x4AC));
        }
        M2C_FIELD(arg0, s32 *, 0x67C) = (s32) (3);
        return;
    case 3:
        if (((u32) (M2C_FIELD(arg0, u16 *, 0x7C4) << 0x12) >> 0x1F) != 0) {
            func_02058f00(arg0, M2C_FIELD(arg0, s32 *, 0x220) + 0x01000000);
        }
        temp_r1_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x7A8) + 1);
        M2C_FIELD(arg0, s32 *, 0x7A8) = (s32) (temp_r1_2);
        if (temp_r1_2 >= (s32) M2C_FIELD(arg0, s32 *, 0x87C)) {
            M2C_FIELD(arg0, s32 *, 0x67C) = (s32) (5);
        }
        return;
    case 5:
        M2C_FIELD(arg0, u16 *, 0x764) = (u16) ((u16) (M2C_FIELD(arg0, u16 *, 0x764) | 0x10));
        ((VC1 *) (arg0))->v();
        ((VC0 *) (arg0))->v((s32) (9));
        return;
    }
}
}
