/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Actor;
extern "C" {
s32 func_02062bd8(Actor *);
void func_020591d4(Actor *, s32);
s32 func_020635a4(Actor *, s32);
void func_02062f58(Actor *, s32, s32);
void func_020632d8(Actor *);
s32 func_0205a910(Actor *);
s32 func_0206d9e8(void *, s32, Actor *);
s32 func_0206daac(void *, s32);
s32 func_020591f8(Actor *);
s32 func_0206db10(void *, s32);
void func_0205c258(Actor *);
s32 func_02059020(Actor *);
s32 func_0205ba6c(Actor *, s32, s32 *, s32 *, s32, s32, s32, s32, s32, s32, s32);
u16 func_0206da80(void *, s32, s32, s32);
void func_0205c264(Actor *);
extern s16 data_0208d014[];
extern char data_021c1a60;
}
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
    virtual void Move(s32 x, s32 y);
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void Anim(s32 a, s32 b);
    virtual void d42();
    virtual void d43();
    virtual void Refresh();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual s32 HasTarget(s32 a);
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
};
extern "C" void func_02064e8c(Actor *self) {
    u8 *p = (u8 *) self;
    s32 x;
    s32 y;
    u16 old;

    switch (*(u32 *) (p + 0x67C)) {
    case 1:
        *(s32 *) (p + 0x6D0) = 0;
        func_020591d4(self, func_02062bd8(self));
        self->Anim(func_020635a4(self, *(s32 *) (p + 0x68C)), 0x1000);
        func_02062f58(self, 0, 1);
        *(s32 *) (p + 0x4D0) = 2;
        func_020632d8(self);
        *(u32 *) (p + 0x67C) = 2;
        break;
    case 2:
        (*(s32 *) (p + 0x6D0))++;
        func_020591d4(self, func_02062bd8(self));
        if (*(s32 *) (p + 0x6D0) < *(u16 *) (p + 0x83A)) {
            break;
        }
        if (self->HasTarget(func_0205a910(self)) != 0) {
            *(u16 *) (p + 0x8AC) = func_0206daac(&data_021c1a60, func_0206d9e8(&data_021c1a60, func_0205a910(self), self));
        } else {
            *(u16 *) (p + 0x8AC) = func_0206db10(&data_021c1a60, func_020591f8(self));
        }
        *(s32 *) (p + 0x8B0) = *(u16 *) (p + 0x8AC) >= 0x8000 ? -1 : 1;
        self->Refresh();
        self->Anim(*(u16 *) (p + 0x840), 0x1000);
        *(u32 *) (p + 0x67C) = 3;
        break;
    case 3:
        (*(s32 *) (p + 0x6D0))++;
        x = 0;
        y = 0;
        func_0205c258(self);
        func_0205ba6c(self, func_02059020(self), &x, &y, 0, *(u16 *) (p + 0x83E), 0, 0xE, 0, 0, 0);
        if (x == 0 && y == 0) {
            func_0205ba6c(self, func_02059020(self), &x, &y, 0, 0x1000, 0, 0xE, 0, 0, 0);
        }
        if (*(s32 *) (p + 0x6D0) % 3 == 0) {
            old = *(u16 *) (p + 0x8AC);
            if (self->HasTarget(func_0205a910(self)) != 0) {
                *(u16 *) (p + 0x8AC) = func_0206d9e8(&data_021c1a60, func_0205a910(self), self);
            }
            *(u16 *) (p + 0x8AC) = func_0206da80(&data_021c1a60, old, *(u16 *) (p + 0x8AC), (s16) (*(s32 *) (p + 0x8B0) << 7));
            x += (s32) (((s64) 0x80 * data_0208d014[((u16) (*(u16 *) (p + 0x8AC) + 0x4000) >> 4) * 2 + 1] + 0x800) >> 12);
            y += (s32) (((s64) 0x80 * data_0208d014[((u16) (*(u16 *) (p + 0x8AC) + 0x4000) >> 4) * 2] + 0x800) >> 12);
        }
        if ((x == 0 && y == 0) || *(s32 *) (p + 0x62C) != 0) {
            *(u32 *) (p + 0x67C) = 4;
            break;
        }
        self->Move(x, y);
        if (*(s32 *) (p + 0x6D0) >= *(u16 *) (p + 0x83C)) {
            *(u32 *) (p + 0x67C) = 5;
        }
        break;
    case 4:
        if (++*(s32 *) (p + 0x6D0) < *(u16 *) (p + 0x83C)) {
            break;
        }
        func_0205c264(self);
        *(u32 *) (p + 0x67C) = 5;
        break;
    case 5:
        self->Refresh();
        self->Change(6);
        break;
    case 6:
        func_0205c264(self);
        break;
    case 0:
        break;
    }
}
