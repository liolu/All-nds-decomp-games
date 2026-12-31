/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Actor;
extern "C" {
s32 func_02063310(Actor *);
Actor *func_0205a568(Actor *, s32, s32, s32);
s32 func_0205d1e8(Actor *);
Actor *func_02008a40(Actor *, void *, void *, s32);
s32 func_020591f8(Actor *);
s32 func_0205924c(Actor *, s32);
s32 func_020598d4(Actor *, s32, s32);
s32 func_02059158(Actor *, s32);
s32 func_0205ba6c(Actor *, s32, s32 *, s32 *, s32, s32, s32, s32, s32, s32, s32);
s32 func_020592cc(Actor *, s32);
void func_020591d4(Actor *, s32);
void func_02059688(Actor *);
s32 func_02062b98(Actor *);
s32 func_020590d0(Actor *, s32);
extern char data_020940d0;
extern char data_0209489c;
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
    virtual s32 IsBusy();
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
    virtual s32 Near(Actor *a);
};
extern "C" void func_02064160(Actor *self) {
    u8 *p = (u8 *) self;
    s32 x;
    s32 y;
    Actor *t;
    s32 near;
    s32 n;
    s32 r;
    s32 dir;

    x = 0;
    y = 0;
    t = func_0205a568(self, func_02063310(self), 0x80000, 1);
    near = self->Near(t);
    if (func_0205d1e8(self) == 0) {
        if (t != 0) {
            t = func_02008a40(t, &data_020940d0, &data_0209489c, -1);
        }
        if (t == 0 || t->IsBusy() == 0) {
            self->Change(1);
            return;
        }
    }
    if (*(s32 *) (p + 0x81C) == 0) {
        switch (*(u32 *) (p + 0x67C)) {
        case 1:
            self->Anim(2, 0x1000);
            *(u32 *) (p + 0x67C) = 3;
            break;
        case 3:
            if (near != 0) {
                self->Change(6);
                break;
            }
            n = func_0205924c(self, func_020591f8(self));
            r = func_020598d4(self, 0, 0x64);
            if (r == 0) {
                *(u32 *) (p + 0x67C) = 5;
                break;
            }
            if (r <= 2) {
                n = 0;
            } else if (r <= 4) {
                n = 1;
            } else if (r <= 6) {
                n = 2;
            } else if (r <= 8) {
                n = 3;
            } else if (r <= 10) {
                n = 4;
            } else if (r <= 12) {
                n = 5;
            } else if (r <= 14) {
                n = 6;
            } else if (r <= 16) {
                n = 7;
            } else if (r >= 0x63) {
                self->Change(2);
                break;
            }
            func_0205ba6c(self, func_02059158(self, n), &x, &y, 0, 0x1000, 0, 0xE, 0, 0, 0);
            if (x == 0 && y == 0) {
                func_020591d4(self, func_020592cc(self, n));
                *(u32 *) (p + 0x67C) = 5;
                break;
            }
            self->Move(x, y);
            self->Anim(2, 0x1000);
            if (*(u16 *) (p + 0x26C) == 2) {
                func_02059688(self);
            }
            break;
        case 5:
            self->Change(1);
            break;
        case 0:
        case 2:
        case 4:
        case 6:
            break;
        }
    } else {
        switch (*(u32 *) (p + 0x67C)) {
        case 1:
            self->Anim(2, 0x1000);
            *(s32 *) (p + 0x6D0) = 0;
            *(u32 *) (p + 0x67C) = 3;
            break;
        case 3:
            if (near != 0) {
                self->Change(6);
            } else {
                switch (*(s32 *) (p + 0x68C)) {
                case 1:
                    dir = func_020591f8(self);
                    break;
                case 2:
                    r = func_020598d4(self, 0, 0x100);
                    dir = func_020591f8(self);
                    if (r < 0x10) {
                        dir = func_020592cc(self, (u16) (r / 2));
                    }
                    break;
                case 0:
                default:
                    dir = func_020591f8(self);
                    if (*(s32 *) (p + 0x6D0) % 3 == 0) {
                        dir = func_02062b98(self);
                    }
                    break;
                }
                func_0205ba6c(self, func_020590d0(self, dir), &x, &y, 0, 0x800, 0, 0xE, 0, 0, 0);
                if (x == 0 && y == 0) {
                    func_020591d4(self, dir);
                    *(u32 *) (p + 0x67C) = 5;
                    break;
                }
                self->Move(x, y);
                self->Anim(2, 0x1000);
            }
            (*(s32 *) (p + 0x6D0))++;
            break;
        case 5:
            self->Change(1);
            break;
        case 0:
        case 2:
        case 4:
        case 6:
            break;
        }
    }
}
