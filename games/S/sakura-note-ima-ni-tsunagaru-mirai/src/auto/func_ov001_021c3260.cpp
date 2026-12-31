/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct VObj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v3(s32, s32, s32);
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
    virtual void v127(s32);
};

extern "C" {
typedef struct { s32 a; s32 b; } SndId;
typedef struct {
    s32 unk0;
    u8 pad4[0x34 - 4];
    s32 unk34;
    s32 unk38;
    u8 pad3C[0x4E - 0x3C];
    u8 unk4E;
    u8 unk4F;
    u8 pad50[0x5E - 0x50];
    u8 unk5E;
    u8 unk5F;
} Screen;

typedef struct {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
    u8 pad24[0x1FC - 0x24];
    VObj *obj;
    u8 pad200[0x224 - 0x200];
    s32 unk224;
    s32 unk228;
    s32 unk22C;
    u8 pad230[0x23C - 0x230];
    s32 unk23C;
    s32 unk240;
    u8 pad244[0x250 - 0x244];
    s32 unk250;
    s32 unk254;
    s32 unk258;
    s32 unk25C;
    s32 unk260;
} Self;

typedef struct { u16 unk0; u16 keys; } Input;

void func_02031348(s32, s32);
void func_020313a4(s32, s32);
s32 func_02031400(void);
s32 func_0203141c(void);
void func_0202cc7c(void *);
void func_02082df0(void *, s32);
void func_02082efc(void *);
void func_0206ea6c(s32);
s32 func_0206ea98(void);
void func_02031454(void *);
void func_02031a64(void *);
s32 func_0202eb38(void *, s32, s32, s32, s32);
s32 func_0202ebfc(void *, s32, s32, s32);
void func_0202ec50(void *, s32, s32);
void func_0202ee00(void *, s32, s32, s32);
void func_0202ee88(void *, s32);
s32 func_0202f084(void *, s32);
s32 func_0202f0f0(void *, s32);
s32 func_0202d9f4(s32);
void func_0202fc70(void *, s32 *, s32 *, s32 *, u16 *, u16 *);
void func_02033370(s32, s32, s32, s32, s32, s32);
Screen *func_02031a3c(void);
void func_0200a18c(s32);
void func_ov001_021c64f4(void *, void *);
void func_ov001_021c2d50(void *, s32);
s32 func_ov001_021c3220(void *);
void func_ov001_021c3134(void *);
void func_ov001_021c2cf8(void *);
void func_0205c800(VObj *, s32);
s32 func_0205a838(VObj *, s32, s32);
void func_02057f50(VObj *);
s32 func_0206dd48(void *, u32);

extern u8 data_ov001_021d1174[];
extern u8 data_ov001_021d1490[];
extern u8 data_020b0580[];
extern const SndId data_ov001_021d0b98[];
extern Input data_020af544;
extern u8 data_021b19e0[];
extern u8 data_021c1a60[];
}

struct Raw {
    u8 pad[0x900];
    Raw(void *parent) { func_ov001_021c64f4(this, parent); }
};

typedef enum { OFS_0, OFS_1 } ScrOfs;

static inline void SetScrOfs(ScrOfs o) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x38000000) | (o << 0x1B);
}

extern "C" void func_ov001_021c3260(Self *self) {
    s32 i;
    s32 state;
    s32 snd[5];
    u16 de[2];
    s32 c;
    s32 b;
    s32 a;

    func_02031348(1, -16);
    func_020313a4(1, -16);
    while (func_02031400()) {
        func_0202cc7c(self);
    }
    func_02082df0((u8 *) self + 0x24, 0x3B);
    func_0206ea6c(0xE);
    do {
        func_0202cc7c(self);
    } while (func_0206ea98());
    func_02031454(data_ov001_021d1174);
    func_02031a64(data_ov001_021d1490);
    *(volatile u16 *) 0x04000304 |= 0x8000;
    *(volatile u16 *) 0x04000008 = (*(volatile u16 *) 0x04000008 & ~3);
    *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & ~3) | 1;
    *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & ~3) | 2;
    *(volatile u16 *) 0x0400000E = (*(volatile u16 *) 0x0400000E & ~3) | 3;
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & ~3);
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 1;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & ~3) | 2;
    *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & ~3) | 3;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1200;
    for (i = 0; i < 5; i++) {
        snd[i] = func_0202eb38(data_020b0580, data_ov001_021d0b98[i].a, data_ov001_021d0b98[i].b, 0, 0);
        while (!func_0202d9f4(func_0202f0f0(data_020b0580, snd[i]))) {
            func_0202cc7c(self);
        }
    }
    self->unk25C = func_0202eb38(data_020b0580, 1, 0, 0, 0);
    while (!func_0202d9f4(func_0202f0f0(data_020b0580, self->unk25C))) {
        func_0202cc7c(self);
    }
    self->unk23C = 1;
    state = 0;
    self->unk254 = 1;
    do {
        func_0202fc70(data_021b19e0, &a, &b, &c, &de[0], &de[1]);
        switch (state) {
        case 0:
            func_02033370(0x6D, 0x6E, 0x6F, 1, 0, 1);
            func_02033370(0x6A, 0x6B, 0x6C, 5, 0, 1);
            func_02031348(0x1E, 0);
            func_020313a4(0x1E, 0);
            state = 1;
            break;
        case 1:
            if (!func_02031400()) {
                state = 2;
            }
            break;
        case 2:
            if ((data_020af544.keys & 1) || b != 0) {
                func_0202ec50(data_020b0580, 0x1F, 0);
                func_02031348(0x1E, -16);
                state = 8;
            }
            break;
        case 3:
            if (!func_02031400()) {
                func_02033370(0x6D, 0x6E, 0x6F, 1, 0, 1);
                func_02031348(0x1E, 0);
                state = 4;
            }
            break;
        case 4:
            if (!func_02031400()) {
                state = 5;
            }
            break;
        case 5:
            if ((data_020af544.keys & 1) || b != 0) {
                func_02031348(0x1E, -16);
                state = 8;
            }
            break;
        case 8:
            if (!func_02031400()) {
                Screen *s = func_02031a3c();

                s->unk0 = 0;
                SetScrOfs((ScrOfs) s->unk0);
                s->unk38 = 2;
                s->unk4F = 4;
                s->unk5F = 6;
                s->unk34 = 0;
                s->unk4E = 4;
                s->unk5E = 8;
                func_0200a18c(0);
                self->obj = (VObj *) new Raw(self);
                self->obj->v3(0, 0, 0);
                func_02057f50(self->obj);
                state = 9;
            }
            break;
        case 9:
            if (!func_02031400()) {
                func_ov001_021c2d50(self, 0);
                self->unk240 = 1;
                func_0205c800(self->obj, 0);
                func_02031348(0x1E, 0);
                self->unk260 = func_0202ebfc(data_020b0580, 0, 0x7F, 0x1E);
                state = 10;
            }
            break;
        case 10:
            switch (func_ov001_021c3220(self)) {
            case 1:
                func_02031348(0x1E, -16);
                state = 12;
                break;
            case 2:
                self->unk23C = 0;
                state = 0x1E;
                break;
            }
            break;
        case 11:
            func_02031348(0x1E, -16);
            state = 9;
            break;
        case 12:
            if (!func_02031400()) {
                func_ov001_021c3134(self);
                func_ov001_021c2d50(self, 1);
                self->unk240 = 1;
                func_0205c800(self->obj, 0);
                func_02031348(0x1E, 0);
                state = 13;
            }
            break;
        case 13:
            switch (func_ov001_021c3220(self)) {
            case 1:
                func_02031348(0x1E, -16);
                func_0202ee00(data_020b0580, self->unk260, 0, 0x1E);
                state = 15;
                break;
            case 2:
                self->unk23C = 0;
                state = 0x1E;
                break;
            }
            break;
        case 14:
            func_02031348(0x1E, -16);
            state = 12;
            break;
        case 15:
            if (!func_02031400()) {
                func_0202ee88(data_020b0580, self->unk260);
                state = 16;
            }
            break;
        case 16:
            if (!func_0202f084(data_020b0580, self->unk260)) {
                func_0202ee88(data_020b0580, self->unk25C);
                state = 17;
            }
            break;
        case 17:
            self->unk25C = func_0202eb38(data_020b0580, 1, 0x17, 0, 0);
            state = 18;
            break;
        case 18:
            if (func_0202d9f4(func_0202f0f0(data_020b0580, self->unk25C))) {
                state = 19;
            }
            break;
        case 19:
            if (!func_02031400()) {
                func_ov001_021c3134(self);
                func_ov001_021c2d50(self, 2);
                self->unk240 = 1;
                func_0205c800(self->obj, 0);
                func_02031348(0x1E, 0);
                self->unk260 = func_0202ebfc(data_020b0580, 0x17, 0x7F, 0x1E);
                self->unk250 = 10;
                state = 20;
            }
            break;
        case 20:
            if (self->unk250 > 0) {
                self->unk250--;
            } else {
                switch (func_ov001_021c3220(self)) {
                case 1:
                    func_02031348(0x1E, -16);
                    func_0202ee00(data_020b0580, self->unk260, 0, 0x1E);
                    state = 22;
                    break;
                case 2:
                    self->unk23C = 0;
                    state = 0x1E;
                    break;
                default:
                    if (self->unk240 != 3) {
                        if (self->obj != 0) {
                            if (!func_0205a838(self->obj, self->unk224, 1)) {
                                self->obj->v127(2);
                                self->unk240 = 3;
                            }
                        } else {
                            self->unk23C = 0;
                            state = 0x1E;
                        }
                    }
                    break;
                }
            }
            break;
        case 21:
            func_02031348(0x1E, -16);
            state = 19;
            break;
        case 22:
            if (!func_02031400()) {
                func_0202ee88(data_020b0580, self->unk260);
                state = 23;
            }
            break;
        case 23:
            if (!func_0202f084(data_020b0580, self->unk260)) {
                func_0202ee88(data_020b0580, self->unk25C);
                state = 24;
            }
            break;
        case 24:
            self->unk25C = func_0202eb38(data_020b0580, 1, 0x19, 0, 0);
            state = 25;
            break;
        case 25:
            if (func_0202d9f4(func_0202f0f0(data_020b0580, self->unk25C))) {
                state = 26;
            }
            break;
        case 26:
            if (!func_02031400()) {
                func_ov001_021c3134(self);
                func_ov001_021c2d50(self, 3);
                self->unk240 = 1;
                func_0205c800(self->obj, 0);
                self->unk260 = func_0202ebfc(data_020b0580, 0x19, 0x7F, 0x1E);
                func_02031348(0x1E, 0);
                state = 28;
            }
            break;
        case 28:
            switch (func_ov001_021c3220(self)) {
            case 1:
                state = 0x1E;
                break;
            case 2:
                self->unk23C = 0;
                state = 0x1E;
                break;
            default:
                if (self->unk240 != 3) {
                    if (self->obj != 0) {
                        if (!func_0205a838(self->obj, self->unk22C, 1)) {
                            func_0202ee00(data_020b0580, self->unk260, 0, 0x1E);
                            self->obj->v127(3);
                            self->unk240 = 3;
                        }
                    } else {
                        self->unk23C = 0;
                        state = 0x1E;
                    }
                }
                break;
            }
            break;
        case 29:
            state = 28;
            break;
        case 30:
            func_02031348(0x1E, -16);
            func_0202ee00(data_020b0580, self->unk260, 0, 0x1E);
            state = 31;
            break;
        case 31:
            if (!func_02031400()) {
                func_0202ee88(data_020b0580, self->unk260);
                self->unk254 = 0;
            }
            break;
        }
        func_0202cc7c(self);
    } while (self->unk254 != 0 && self->unk20 == 0 && self->unk1C == 0);
    func_020313a4(0x1E, -16);
    while (func_0203141c()) {
        func_0202cc7c(self);
    }
    while (func_0202f084(data_020b0580, self->unk260)) {
        func_0202cc7c(self);
    }
    func_0202cc7c(self);
    func_0202ee88(data_020b0580, self->unk25C);
    func_0202cc7c(self);
    for (i = 4; i >= 0; i--) {
        func_0202ee88(data_020b0580, snd[i]);
        func_0202cc7c(self);
    }
    func_0205c800(self->obj, 0x17);
    while (func_0206dd48(data_021c1a60, 2)) {
        func_0202cc7c(self);
    }
    self->obj = 0;
    func_ov001_021c3134(self);
    for (i = 0; i < 6; i++) {
        func_0202cc7c(self);
    }
    func_ov001_021c2cf8(self);
    func_02082efc((u8 *) self + 0x24);
    self->unk20 = 1;
    do {
        func_0202cc7c(self);
    } while (self->unk1C == 0);
}
