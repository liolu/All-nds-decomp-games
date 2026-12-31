/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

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
    virtual void v35(s32 a, s32 b);
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void v39(s32 a, s32 b);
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
    virtual void v52(s32 a, s32 b);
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
    virtual void v127(s32 a);
};

extern "C" {
void func_0205c264(Actor *);
void func_02062f58(Actor *, s32, s32);
void func_0205f12c(Actor *, s32);
void func_02063890(Actor *);
void func_020632d8(Actor *);
s32 func_020565f4(void *);
void func_0205881c(s32, Vec3 *);
s32 func_0200978c(s32, s32);
s32 func_0202ec9c(void *, s32, s32, s32, s32);
void func_0205c258(Actor *);
void func_0205bcc0(Actor *, u16, s32 *, s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0205a324(Actor *);
extern u8 data_020b0580[];
extern u8 data_021c1518[];
}

static inline s32 Angle(const Vec3 &a0, const Vec3 &b0) {
    Vec3 a = a0;
    Vec3 b = b0;
    return func_0200978c(a.y - b.y, a.x - b.x);
}

static inline void SetDirAnim(Actor *self, u16 dir, s32 a, s32 b, s32 c, s32 d) {
    if (dir < 0xB000 && dir >= 0x7000) {
        self->v39(a, 0x1000);
    } else if (dir < 0x7000 && dir >= 0x3000) {
        self->v39(b, 0x1000);
    } else if (dir < 0xE000 && dir >= 0xB000) {
        self->v39(c, 0x1000);
    } else {
        self->v39(d, 0x1000);
    }
}

extern "C" void func_ov000_021cd014(Actor *self) {
    switch (M2C_FIELD(self, u32 *, 0x67C)) {
    case 0:
        M2C_FIELD(self, s32 *, 0x6D0) = 0;
        func_0205c264(self);
        M2C_FIELD(self, s32 *, 0x68C) = 0;
        func_02062f58(self, 0, 0);
        func_0205f12c(self, 1);
        self->v52(func_020565f4(data_021c1518), 1);
        func_02063890(self);
        func_020632d8(self);
        break;
    case 6:
        func_0205c264(self);
        break;
    case 1: {
        Vec3 pos;
        func_0205881c(func_020565f4(data_021c1518), &pos);
        M2C_FIELD(self, u16 *, 0x996) = Angle(pos, *(Vec3 *) ((u8 *) self + 0x1A8)) - 0x4000;
        SetDirAnim(self, M2C_FIELD(self, u16 *, 0x996), 0xE, 9, 0x13, 4);
        M2C_FIELD(self, s32 *, 0x6D0) = 0;
        func_0202ec9c(data_020b0580, 0xD, 0, 0x60, 0);
        M2C_FIELD(self, u32 *, 0x67C) = 2;
        break;
    }
    case 2:
        if (++M2C_FIELD(self, s32 *, 0x6D0) > 0x64) {
            SetDirAnim(self, M2C_FIELD(self, u16 *, 0x996), 0xF, 0xA, 0x14, 5);
            func_0205c258(self);
            M2C_FIELD(self, s32 *, 0x68C) = 0;
            M2C_FIELD(self, s32 *, 0x6D0) = 0;
            M2C_FIELD(self, u32 *, 0x67C) = 3;
        }
        break;
    case 3: {
        s32 y;
        s32 x;

        func_0205bcc0(self, M2C_FIELD(self, u16 *, 0x996), &x, &y, 0x3000, 0x1000, 0, 0xE, 0, 1, 0, 0, 0, 0);
        self->v35(x, y);
        if (++M2C_FIELD(self, s32 *, 0x6D0) > 0x46) {
            M2C_FIELD(self, s32 *, 0x6D0) = 0;
            func_0205c264(self);
            M2C_FIELD(self, u32 *, 0x67C) = 5;
        } else if (func_0205a324(self) != 0) {
            M2C_FIELD(self, s32 *, 0x6D0) = 0;
            func_0205c264(self);
            func_0202ec9c(data_020b0580, 0xD, 5, 0x7F, 0);
            if (M2C_FIELD(self, s32 *, 0x68C) < 3) {
                M2C_FIELD(self, s32 *, 0x1B4) = M2C_FIELD(self, s32 *, 0x1A8);
                M2C_FIELD(self, s32 *, 0x1B8) = M2C_FIELD(self, s32 *, 0x1AC);
                M2C_FIELD(self, s32 *, 0x1BC) = M2C_FIELD(self, s32 *, 0x1B0);
                SetDirAnim(self, M2C_FIELD(self, u16 *, 0x996), 0x10, 0xB, 0x15, 6);
                M2C_FIELD(self, u32 *, 0x67C) = 4;
            } else {
                M2C_FIELD(self, u32 *, 0x67C) = 5;
            }
        }
        break;
    }
    case 4: {
        s32 y;
        s32 x;

        func_0205bcc0(self, M2C_FIELD(self, u16 *, 0x996) + 0x8000, &x, &y, 0x1200, 0x1000, 0, 0xE, 0, 1, 0, 0, 0, 0);
        self->v35(x, y);
        if (++M2C_FIELD(self, s32 *, 0x6D0) > 0x1C) {
            M2C_FIELD(self, s32 *, 0x6D0) = 0;
            M2C_FIELD(self, s32 *, 0x68C)++;
            SetDirAnim(self, M2C_FIELD(self, u16 *, 0x996), 0xF, 0xA, 0x14, 5);
            M2C_FIELD(self, u32 *, 0x67C) = 3;
        }
        break;
    }
    case 5:
        if (++M2C_FIELD(self, s32 *, 0x6D0) > 0x1E) {
            self->v127(5);
        }
        break;
    }
}
