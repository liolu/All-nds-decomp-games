/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Actor;
typedef struct { u32 pause : 1; u32 _1 : 5; u32 run : 1; u32 _7 : 25; } SysFlags;
typedef struct { u8 _0[0x1C]; SysFlags flags; } Sys;
extern "C" {
s32 func_02068f94(Actor *);
s32 func_020590d0(Actor *, u32);
void func_0205b6c8(Actor *, s32, s32 *, s32 *, s32);
s32 func_0205bcc0(Actor *, s32, s32 *, s32 *, s32, s32, s32, s32, s32, s32, s32, s32, u16 *, s32);
void func_020597f4(Actor *, s32);
void func_02059054(Actor *, s32);
void func_02058c04(Actor *, s32, s32);
s32 func_02057c1c(Actor *);
s32 func_0205a324(Actor *);
extern s16 data_0208d014[];
extern Sys data_021c1518;
extern u16 data_020af544;
}
static inline s32 FxMul(s32 a, s32 b) { return (s32) (((s64) a * b + 0x800) >> 12); }
static inline s32 IsPaused() { if (data_021c1518.flags.pause) return 1; return 0; }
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
    virtual void Apply();
    virtual void d178();
    virtual void d179();
    virtual void d180();
    virtual void d181();
    virtual void d182();
    virtual void d183();
    virtual void d184();
    virtual s32 Busy();
};
extern "C" void func_02069064(Actor *self) {
    u8 *p = (u8 *) self;
    u32 old;
    u32 f;
    s32 x;
    s32 y;
    s32 hit;

    if (self->Busy() != 0) {
        return;
    }
    old = *(u32 *) (p + 0x7C0);
    f = 0;
    *(s32 *) (p + 0x798) = 0;
    *(u16 *) (p + 0x7A0) = 0;
    *(s32 *) (p + 0x7A4) = 0;
    *(s32 *) (p + 0x7AC) = 0;
    *(s32 *) (p + 0x79C) = -1;
    if (!IsPaused()) {
        if (data_020af544 & 0x20) {
            *(u32 *) (p + 0x7C0) = f |= 4;
        } else if (data_020af544 & 0x10) {
            *(u32 *) (p + 0x7C0) = f |= 8;
        }
    } else {
        *(u32 *) (p + 0x7C0) &= ~4;
        *(u32 *) (p + 0x7C0) &= ~8;
    }
    if (data_020af544 & 0x40) {
        *(u32 *) (p + 0x7C0) = f |= 1;
    } else if (data_020af544 & 0x80) {
        *(u32 *) (p + 0x7C0) = f |= 2;
    }
    if (!IsPaused()) {
        u16 k = data_020af544;
        if (k == 0x60 || k == 0x50 || k == 0xA0 || k == 0x90) {
            *(u16 *) (p + 0x7C4) = k;
            *(s8 *) (p + 0x7C6) = 6;
        } else if (k == 0x40 || k == 0x80 || k == 0x20 || k == 0x10) {
            if (*(s8 *) (p + 0x7C6) != 0) {
                (*(s8 *) (p + 0x7C6))--;
                if (*(s8 *) (p + 0x7C6) == 0) {
                    *(u16 *) (p + 0x7C4) = 0;
                }
            }
        } else if (!(k & 0x40) && !(k & 0x80) && !(k & 0x20) && !(k & 0x10)) {
            if (*(s8 *) (p + 0x7C6) != 0) {
                *(s8 *) (p + 0x7C6) = 0;
                *(u32 *) (p + 0x7C0) = 0;
                if (*(u16 *) (p + 0x7C4) & 0x40) {
                    *(u32 *) (p + 0x7C0) |= 1;
                } else if (*(u16 *) (p + 0x7C4) & 0x80) {
                    *(u32 *) (p + 0x7C0) |= 2;
                }
                if (*(u16 *) (p + 0x7C4) & 0x10) {
                    *(u32 *) (p + 0x7C0) |= 8;
                } else if (*(u16 *) (p + 0x7C4) & 0x20) {
                    *(u32 *) (p + 0x7C0) |= 4;
                }
            }
        }
    }
    if (!(data_020af544 & 0xF0)) {
        *(s32 *) (p + 0x7BC) -= 0x500;
        if (*(s32 *) (p + 0x7BC) < 0) {
            *(s32 *) (p + 0x7BC) = 0;
            *(u32 *) (p + 0x7C0) = 0;
        }
        self->Anim(0, 0x1000);
    } else {
        *(s32 *) (p + 0x7BC) += 0x400;
        if (*(s32 *) (p + 0x7BC) > 0x2000) {
            *(s32 *) (p + 0x7BC) = 0x2000;
        }
        if (data_021c1518.flags.run) {
            self->Anim(3, 0x1000);
        } else {
            self->Anim(2, 0x1000);
        }
    }
    if (old != *(u32 *) (p + 0x7C0)) {
        if ((old & 1) && (*(u32 *) (p + 0x7C0) & 2)) {
            *(u32 *) (p + 0x7C0) &= ~1;
        }
        if ((old & 2) && (*(u32 *) (p + 0x7C0) & 1)) {
            *(u32 *) (p + 0x7C0) &= ~2;
        }
        if ((old & 4) && (*(u32 *) (p + 0x7C0) & 8)) {
            *(u32 *) (p + 0x7C0) &= ~4;
        }
        if ((old & 8) && (*(u32 *) (p + 0x7C0) & 4)) {
            *(u32 *) (p + 0x7C0) &= ~8;
        }
    }
    if (*(s32 *) (p + 0x7BC) == 0) {
        return;
    }
    *(s32 *) (p + 0x798) = 1;
    *(s32 *) (p + 0x7AC) = 1;
    *(s32 *) (p + 0x79C) = -1;
    *(s32 *) (p + 0x7A8) = *(s32 *) (p + 0x7BC);
    *(s32 *) (p + 0x7A4) = func_02068f94(self);
    *(u16 *) (p + 0x7A0) = func_020590d0(self, *(u32 *) (p + 0x7C0));
    *(s32 *) (p + 0x7B0) = FxMul(data_0208d014[((u16) (*(u16 *) (p + 0x7A0) + 0x4000) >> 4) * 2 + 1], *(s32 *) (p + 0x7A8));
    *(s32 *) (p + 0x7B4) = FxMul(data_0208d014[((u16) (*(u16 *) (p + 0x7A0) + 0x4000) >> 4) * 2], *(s32 *) (p + 0x7A8));
    hit = 0;
    if (data_021c1518.flags.pause) {
        func_0205b6c8(self, *(u16 *) (p + 0x7A0), &x, &y, 0x1000);
        x = (s32) (((s64) x * *(s32 *) (p + 0x3C0) + 0x800) >> 12);
        y = (s32) (((s64) y * *(s32 *) (p + 0x3C0) + 0x800) >> 12);
    } else {
        hit = func_0205bcc0(self, *(u16 *) (p + 0x7A0), &x, &y, *(s32 *) (p + 0x7A4), *(s32 *) (p + 0x7A8), 0, 0xE, 0, 1,
                            *(s32 *) (p + 0x7B0), *(s32 *) (p + 0x7B4), (u16 *) (p + 0x7A0), 1);
    }
    if (hit != 0) {
        func_020597f4(self, 3);
        func_02059054(self, *(u16 *) (p + 0x7A0));
    } else {
        func_020597f4(self, 0);
    }
    func_02058c04(self, x, y);
    if (func_02057c1c(self) == 1 && func_0205a324(self) != 0) {
        *(s32 *) (p + 0x7BC) = 0;
    }
    self->Apply();
}
