/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Actor {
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
    virtual void Anim(s32 a, s32 b);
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
    virtual void Change(s32 a);
    virtual void d128();
    virtual void d129();
    virtual void d130();
    virtual void d131();
    virtual void d132();
    virtual void d133();
    virtual void d134();
    virtual void d135();
    virtual void d136();
    virtual void d137();
    virtual void d138();
    virtual void d139();
    virtual void d140();
    virtual void d141();
    virtual void d142();
    virtual void d143();
    virtual void d144();
    virtual void d145();
    virtual void d146();
    virtual void d147();
    virtual void d148();
    virtual void d149();
    virtual void d150();
    virtual void d151();
    virtual void d152();
    virtual void d153();
    virtual void d154();
    virtual void d155();
    virtual void d156();
    virtual void d157();
    virtual void d158();
    virtual void d159();
    virtual void d160();
    virtual void d161();
    virtual void d162();
    virtual void d163();
    virtual void d164();
    virtual void d165();
    virtual void d166();
    virtual void d167();
    virtual void d168();
    virtual void d169();
    virtual void d170();
    virtual void d171();
    virtual void d172();
    virtual void d173();
    virtual void d174();
    virtual void d175();
    virtual void d176();
    virtual void d177();
    virtual void d178();
    virtual void d179();
    virtual void Start(s32 a, s32 b);
    virtual void d181();
    virtual void d182();
    virtual void d183();
    virtual void d184();
    virtual void d185();
    virtual void d186();
    virtual void d187();
    virtual void d188();
    virtual void d189();
    virtual void d190();
    virtual void Finish();
    virtual void d192();
    virtual void Close();
    virtual s32 Check();
    virtual void d195();
    virtual void d196();
    virtual void d197();
    virtual void d198();
    virtual void d199();
    virtual void d200();
    virtual void d201();
    virtual void Reset();
};
extern "C" {
void func_0205d1e8(...);
void func_02058634(...);
s32 func_02056b4c(...);
void func_0202f020(...);
void func_0202ee88(...);
void func_0205a3dc(...);
s32 func_02068528(...);
void func_0205837c(...);
void func_0205a3ec(...);
void func_0202ec9c(...);
s32 func_020591f8(...);
s32 func_0205924c(...);
Actor *func_02056680(...);
s32 func_020443f4(...);
extern u16 data_020af544;
extern char data_020b0580;
extern char data_021c0648;
extern char data_021c1518;

void func_0206aa60(Actor *self) {
    u8 *p = (u8 *) self;
    s32 base;
    Actor *o;

    func_0205d1e8(self);
    switch (*(u32 *) (p + 0x67C)) {
    case 0:
        *(s32 *) (p + 0x7BC) = 0;
        *(s32 *) (p + 0x790) &= ~0x200;
        break;
    case 6:
        func_02058634(self, p + 0x834, 0, 0);
        func_0202f020(&data_020b0580, func_02056b4c(&data_021c1518), 0x7F);
        func_0202ee88(&data_020b0580, *(s32 *) (p + 0x830));
        *(s32 *) (p + 0x790) &= ~0x200;
        break;
    case 1:
        if (self->Check() != 0) {
            *(s32 *) (p + 0x7E4) = -1;
        } else {
            self->Start(1, 0);
        }
        if (*(s32 *) (p + 0x7E4) == -1) {
            func_0205a3dc(self);
            if (data_020af544 & 2) {
                *(s32 *) (p + 0x790) |= 0x200;
            } else {
                *(s32 *) (p + 0x790) &= ~0x200;
            }
            *(u32 *) (p + 0x67C) = 2;
        } else {
            *(u32 *) (p + 0x67C) = 4;
        }
        break;
    case 2:
        if (data_020af544 & 2) {
            *(s32 *) (p + 0x790) |= 0x200;
        } else {
            *(s32 *) (p + 0x790) &= ~0x200;
        }
        if (func_02068528(self) != 0) {
            base = 5;
            func_0205837c(self, p + 0x834, *(s32 *) (p + 0x1CC), *(s32 *) (p + 0x1D0) - 0x10000, 0);
            func_02058634(self, p + 0x834, 1, 0);
            *(s8 *) (p + 0x82D) = 0x7F;
            self->Reset();
            *(s32 *) (p + 0x6D0) = 0;
            *(u32 *) (p + 0x67C) = 3;
        } else {
            *(s32 *) (p + 0x6D0) = 0x28;
            base = 6;
            func_0205a3ec(self);
            *(s32 *) (p + 0x790) &= ~0x200;
            func_0202ec9c(&data_020b0580, 0xC, base, 0x7F, 0);
            *(u32 *) (p + 0x67C) = 5;
        }
        self->Anim((u16) (func_0205924c(self, func_020591f8(self)) + base * 8), 0x1000);
        break;
    case 3:
        func_0202f020(&data_020b0580, func_02056b4c(&data_021c1518), *(s8 *) (p + 0x82D));
        *(s8 *) (p + 0x82D) -= 4;
        if (*(s8 *) (p + 0x82D) < 0x20) {
            *(s8 *) (p + 0x82D) = 0x20;
        }
        if (data_020af544 & 2) {
            *(s32 *) (p + 0x790) |= 0x200;
        } else {
            *(s32 *) (p + 0x790) &= ~0x200;
        }
        if (func_02068528(self) == 0) {
            *(s32 *) (p + 0x6D0) = 0;
            func_0205a3ec(self);
            *(s32 *) (p + 0x790) &= ~0x200;
            *(u32 *) (p + 0x67C) = 5;
        }
        if (++*(s32 *) (p + 0x6D0) == 0x5A) {
            o = func_02056680(&data_021c1518);
            if (o != 0) {
                o->Finish();
            }
        }
        break;
    case 4:
        if (func_020443f4(&data_021c0648, *(s32 *) (p + 0x7E4)) == 0) {
            *(s32 *) (p + 0x6D0) = 0;
            *(u32 *) (p + 0x67C) = 5;
        }
        break;
    case 5:
        if ((*(s32 *) (p + 0x6D0))-- == 0) {
            o = func_02056680(&data_021c1518);
            if (o != 0) {
                o->Close();
            }
            func_02058634(self, p + 0x834, 0, 0);
            self->Change(5);
        }
        break;
    }
}
}
