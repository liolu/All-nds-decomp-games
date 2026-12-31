/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Actor;
typedef struct { s16 v; u8 _2[8]; } RowS;
typedef struct { u8 v; u8 _1[9]; } RowB;
typedef struct { u16 held; u16 trig; } Pad;
extern "C" {
void func_0205d1e8(Actor *);
s32 func_020591f8(Actor *);
s32 func_0205924c(Actor *, s32);
s32 func_02076f7c(void *);
s32 func_020598d4(Actor *, s32, s32);
s32 func_0202eb38(void *, s32, s32, s32, s32);
s32 func_0202f0f0(void *, s32);
s32 func_0202d9f4(s32);
s32 func_0202ec9c(void *, s32, s32, s32, s32);
void func_0202ee88(void *, s32);
void func_0205c800(Actor *, s32);
s32 func_020443f4(void *, s32);
void func_0206b58c(Actor *);
void func_0206b5fc(Actor *);
void func_0206b66c(Actor *);
extern char data_021c28d8;
extern char data_020b0580;
extern char data_021c0648;
extern Pad data_020af544;
extern const RowS data_0209257c[], data_0209257e[], data_02092580[], data_02092582[], data_020925b8[], data_020925ba[], data_020925bc[], data_020925be[], data_020925f8[], data_020925fa[];
extern const RowB data_02092584[], data_02092585[], data_020925c0[], data_020925c1[], data_020925fc[], data_020925fd[];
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
    virtual void Lock(s32 a);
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
    virtual s32 Select(s32 a, s32 b);
};
extern "C" void func_02069a10(Actor *self) {
    u8 *p = (u8 *) self;
    s32 v;

    func_0205d1e8(self);
    switch (*(u32 *) (p + 0x67C)) {
    case 0:
        self->Lock(1);
        self->Anim((u16) func_0205924c(self, func_020591f8(self)), 0x1000);
        *(s32 *) (p + 0x7BC) = 0;
        *(s32 *) (p + 0x790) &= ~2;
        break;
    case 6:
        *(s32 *) (p + 0x7CC) = -1;
        break;
    case 1:
        v = -1;
        *(s32 *) (p + 0x7D8) = 0;
        *(s32 *) (p + 0x6D0) = 0;
        if (*(s32 *) (p + 0x794) == 0) {
            *(u32 *) (p + 0x67C) = 4;
            break;
        }
        if (func_02076f7c(&data_021c28d8) != 0) {
            *(u32 *) (p + 0x67C) = 5;
            break;
        }
        if (*(s32 *) (p + 0x7CC) == -1) {
            switch (*(s32 *) (p + 0x794)) {
            case 1:
                *(s32 *) (p + 0x7CC) = func_020598d4(self, 0, 5);
                v = data_0209257c[*(s32 *) (p + 0x7CC)].v;
                break;
            case 2:
                *(s32 *) (p + 0x7CC) = func_020598d4(self, 0, 5);
                v = data_020925b8[*(s32 *) (p + 0x7CC)].v;
                break;
            }
            if (v != -1) {
                self->Anim((u16) (func_0205924c(self, func_020591f8(self)) + v), 0x1000);
            }
        }
        if (*(s32 *) (p + 0x7E4) == -1) {
            switch (*(s32 *) (p + 0x794)) {
            case 1:
                if (data_0209257e[*(s32 *) (p + 0x7CC)].v != -1) {
                    *(s32 *) (p + 0x7D8) = func_0202eb38(&data_020b0580, 0, data_0209257e[*(s32 *) (p + 0x7CC)].v, 0, 0);
                }
                break;
            case 2:
                if (data_020925ba[*(s32 *) (p + 0x7CC)].v != -1) {
                    *(s32 *) (p + 0x7D8) = func_0202eb38(&data_020b0580, 0, data_020925ba[*(s32 *) (p + 0x7CC)].v, 0, 0);
                }
                break;
            case 3:
                break;
            }
            *(u32 *) (p + 0x67C) = 2;
        } else {
            *(u32 *) (p + 0x67C) = 4;
        }
        break;
    case 2:
        if (*(s32 *) (p + 0x7D8) != 0) {
            if (func_0202d9f4(func_0202f0f0(&data_020b0580, *(s32 *) (p + 0x7D8))) == 0) {
                break;
            }
            switch (*(s32 *) (p + 0x794)) {
            case 0:
            default:
                *(s32 *) (p + 0x7DC) = func_0202ec9c(&data_020b0580, data_020925f8[*(s32 *) (p + 0x7CC)].v, data_020925fa[*(s32 *) (p + 0x7CC)].v, data_020925fc[*(s32 *) (p + 0x7CC)].v, 0);
                break;
            case 1:
                *(s32 *) (p + 0x7DC) = func_0202ec9c(&data_020b0580, data_02092580[*(s32 *) (p + 0x7CC)].v, data_02092582[*(s32 *) (p + 0x7CC)].v, data_02092584[*(s32 *) (p + 0x7CC)].v, 0);
                break;
            case 2:
                *(s32 *) (p + 0x7DC) = func_0202ec9c(&data_020b0580, data_020925bc[*(s32 *) (p + 0x7CC)].v, data_020925be[*(s32 *) (p + 0x7CC)].v, data_020925c0[*(s32 *) (p + 0x7CC)].v, 0);
                break;
            }
            *(u32 *) (p + 0x67C) = 3;
        } else {
            *(u32 *) (p + 0x67C) = 3;
        }
        break;
    case 3:
        switch (*(s32 *) (p + 0x794)) {
        case 0:
            v = data_020925fd[*(s32 *) (p + 0x7CC)].v;
            break;
        case 1:
            v = data_02092585[*(s32 *) (p + 0x7CC)].v;
            break;
        case 2:
            v = data_020925c1[*(s32 *) (p + 0x7CC)].v;
            break;
        }
        if (v < ++*(s32 *) (p + 0x6D0)) {
            func_0202ee88(&data_020b0580, *(s32 *) (p + 0x7DC));
            func_0202ee88(&data_020b0580, *(s32 *) (p + 0x7D8));
            *(u32 *) (p + 0x67C) = 5;
        } else if (func_02076f7c(&data_021c28d8) != 0) {
            func_0202ee88(&data_020b0580, *(s32 *) (p + 0x7DC));
            func_0202ee88(&data_020b0580, *(s32 *) (p + 0x7D8));
            *(u32 *) (p + 0x67C) = 5;
        } else if ((data_020af544.held & 0xF0) && *(s32 *) (p + 0x6D0) > 8) {
            func_0202ee88(&data_020b0580, *(s32 *) (p + 0x7DC));
            func_0202ee88(&data_020b0580, *(s32 *) (p + 0x7D8));
            *(u32 *) (p + 0x67C) = 5;
        } else if (data_020af544.trig & 1) {
            func_0202ee88(&data_020b0580, *(s32 *) (p + 0x7DC));
            func_0202ee88(&data_020b0580, *(s32 *) (p + 0x7D8));
            *(s32 *) (p + 0x7CC) = -1;
            *(u32 *) (p + 0x67C) = 1;
        } else if (data_020af544.trig & 2) {
            func_0202ee88(&data_020b0580, *(s32 *) (p + 0x7DC));
            func_0202ee88(&data_020b0580, *(s32 *) (p + 0x7D8));
            func_0205c800(self, 10);
        }
        break;
    case 4:
        if (func_020443f4(&data_021c0648, *(s32 *) (p + 0x7E4)) != 0) {
            break;
        }
        *(s32 *) (p + 0x790) &= ~2;
        if (data_020af544.trig & 0xF0) {
            *(u32 *) (p + 0x67C) = 5;
        } else if (data_020af544.trig & 1) {
            *(s32 *) (p + 0x7CC) = self->Select(0, 1);
            if (*(s32 *) (p + 0x794) == 0) {
                if (*(s32 *) (p + 0x7E4) != -1) {
                    *(u32 *) (p + 0x67C) = 1;
                }
            } else {
                *(s32 *) (p + 0x7CC) = -1;
                    *(u32 *) (p + 0x67C) = 1;
            }
        } else if (data_020af544.trig & 2) {
            *(s32 *) (p + 0x7CC) = self->Select(1, 1);
            if (*(s32 *) (p + 0x794) == 0) {
                if (*(s32 *) (p + 0x7E4) != -1) {
                    func_0205c800(self, 10);
                }
            } else {
                *(s32 *) (p + 0x7CC) = -1;
                    func_0205c800(self, 10);
            }
        } else if (data_020af544.trig & 0x400) {
            func_0206b58c(self);
        } else if (data_020af544.trig & 0x800) {
            func_0206b5fc(self);
        } else if (data_020af544.trig & 0x100) {
            func_0206b66c(self);
        }
        break;
    case 5:
        self->Lock(0);
        self->Anim((u16) func_0205924c(self, func_020591f8(self)), 0x1000);
        self->Change(5);
        break;
    }
}
