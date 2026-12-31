/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Obj {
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
    virtual void v41(s32, s32);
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
    virtual void v127(s32);
    virtual void d128();
    virtual void v129(s32);
    s32 unk4;
    u8 p0[0x28 - 8];
    s32 unk28;
    u8 p1[0x12A - 0x2C];
    u16 unk12A;
    u8 p2[0x26C - 0x12C];
    u16 unk26C;
    u8 p3[0x430 - 0x26E];
    s32 unk430;
    u8 p4[0x67C - 0x434];
    u32 state;
    u8 p5[0x79A - 0x680];
    s8 unk79A;
    u8 p6[0x81C - 0x79B];
    s32 unk81C;
    u8 p7[0x850 - 0x820];
    s32 unk850;
    u8 p8[0x868 - 0x854];
    s32 timer;
    u8 p9[0x954 - 0x86C];
    u16 unk954;
    u8 pa[0x964 - 0x956];
    s32 unk964;
    u32 flag0 : 1;
};
struct G { u8 p[0x18]; s32 unk18; };
extern "C" {
void func_02057f78(Obj *);
s32 func_02060668(Obj *, s32);
void func_02066048(Obj *, s32, s32, s32);
extern G data_021c2890;

void func_02063b28(Obj *arg0) {
    switch (arg0->state) {
    case 0:
        break;
    case 1:
        arg0->v41(arg0->unk26C, 0x1000);
        if (arg0->unk4 == 4 && arg0->unk28 != 0 && arg0->unk430 != 3) {
            arg0->timer = 0x1E;
        } else {
            arg0->timer = 0xF;
            if (arg0->unk4 == 4 && arg0->unk430 != 3) {
                func_02057f78(arg0);
            }
        }
        arg0->state = 2;
    case 2:
        if (arg0->timer == 0) {
            if (func_02060668(arg0, 0) == 0) {
                arg0->state = 4;
            }
        } else {
            arg0->timer--;
        }
        break;
    case 3:
        break;
    case 4:
        arg0->unk954 = arg0->unk12A;
        if (arg0->unk954 != 0xFFFF) {
            func_02066048(arg0, arg0->unk954, 0x7D0, 0);
            arg0->unk964 = 0;
            arg0->flag0 = data_021c2890.unk18 != 1;
        }
        arg0->state = 5;
        break;
    case 5:
        if (arg0->unk81C == 2) {
            arg0->v127(0x18);
            arg0->v129(4);
        } else {
            arg0->v127(1);
        }
        break;
    case 6:
        arg0->unk850 = arg0->unk79A;
        break;
    }
}
}
