/* compiler: 2.0/sp1p5 */
#include "m2c.h"

class Actor {
public:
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
    virtual void draw(s32 x, s32 y);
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
    virtual void d127();
    virtual void d128();
    virtual void d129();
    virtual void d130();
    virtual void d131();
    virtual void d132();
    virtual void d133();
    virtual void d134();
    virtual void v135();
    virtual void v136();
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
    virtual void d180();
    virtual void d181();
    virtual void d182();
    virtual void d183();
    virtual void d184();
    virtual void d185();
    virtual void d186();
    virtual void v187();

    u8 pad_004[0x2c];
    u8 sub30[0x524];
    u16 anim;
    u8 pad_556[0x126];
    s32 state;
    u8 pad_680[0x50];
    s32 step;
    u8 pad_6d4[0x40];
    s32 wait;
    u8 pad_718[0x27c];
    s16 unk994;
};

extern "C" {
void func_0205ec38(Actor *a);
s32 func_02059044(Actor *a, s32 anim);
void func_0205ba6c(Actor *a, s32 b, s32 *x, s32 *y, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
void func_02058c04(Actor *a, s32 x, s32 y);
s32 func_020598f0(Actor *a, s32 b);
s32 func_020586fc(Actor *a, void *b);
s32 func_020586e0(Actor *a, void *b);
s32 func_02057e2c(Actor *a);
void func_0205c7b4(Actor *a, s32 b);
}

extern "C" void func_ov000_021c3358(Actor *self) {
    s32 x = 0;
    s32 y = 0;
    s32 offset = 0;

    switch (self->state) {
    case 6:
        func_0205ec38(self);
        break;
    case 1:
        self->v187();
        self->state = 3;
        break;
    case 3:
        if (self->wait-- >= 0) {
            s32 px;
            s32 py;

            func_0205ba6c(self, func_02059044(self, self->anim), &px, &py, 0, 0x6000, 2, 0xE, 0, 0, 0);
            func_02058c04(self, px, py);
        } else {
            self->step = 0;
            self->state = 4;
        }
        break;
    case 4:
        if (self->step < 3) {
            offset = (3 - self->step) << 12;
        }
        func_0205ba6c(self, func_02059044(self, self->anim), &x, &y, 0, offset, 2, 0xE, 0, 0, 0);
        self->draw(x, y);
        if (++self->step < 4) {
            break;
        }
        if (func_020598f0(self, 1) != 0) {
            if (func_020586fc(self, self->sub30) != 1) {
                break;
            }
            if (func_020586e0(self, self->sub30) < 3) {
                break;
            }
        }
        self->step = self->unk994;
        self->state = 5;
        break;
    case 5:
        if (func_02057e2c(self) > 0x1000) {
            if (self->step-- > 0) {
                break;
            }
        }
        if ((func_02057e2c(self) >> 12) <= 0) {
            self->v136();
        } else {
            self->v135();
            func_0205c7b4(self, 1);
        }
        break;
    case 0:
    case 2:
        break;
    }
}
