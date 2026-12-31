/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    s32 pad[4];
    s32 flags;
} Part;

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
    virtual void v127(s32 a);
};

extern "C" {
void func_0205c264(Actor *);
s32 func_0202ec9c(void *, s32, s32, s32, s32);
s32 func_0200978c(s32, s32);
void func_0205b6c8(Actor *, u16, s32 *, s32 *, s32);
s32 func_0206e808(Vec3, Vec3, s32);
Part *_Znwm(u32);
void func_ov000_021c5ab8(Part *);
void func_ov000_021c5830(s32, Part *);
s32 func_ov000_021c5c18(Part *, s32, Actor *, Vec3, s32, s32, s32, s32);
s32 func_ov000_021c5a14(s32);
void *func_020580cc(Actor *, void *);
u16 func_0203ed48(void *);
void func_ov000_021c63b4(Part *, s32, s32);
extern u8 data_020b0580[];
}

static inline s32 Angle(const Vec3 &a0, const Vec3 &b0) {
    Vec3 a = a0;
    Vec3 b = b0;
    return func_0200978c(a.y - b.y, a.x - b.x);
}

static inline s32 Step(Actor *self) {
    s32 done = 0;
    s32 x;
    s32 y;

    M2C_FIELD(self, u16 *, 0x996) = Angle(*(Vec3 *) ((u8 *) self + 0x9B8), *(Vec3 *) ((u8 *) self + 0x1A8)) - 0x4000;
    func_0205b6c8(self, M2C_FIELD(self, u16 *, 0x996), &x, &y, M2C_FIELD(self, s32 *, 0x9C4));
    self->v35(x, y);
    M2C_FIELD(self, s32 *, 0x9C4) += 0x200;
    if (M2C_FIELD(self, s32 *, 0x9C4) > 0x2400) {
        M2C_FIELD(self, s32 *, 0x9C4) = 0x4000;
    }
    if (func_0206e808(*(Vec3 *) ((u8 *) self + 0x1A8), *(Vec3 *) ((u8 *) self + 0x9B8), 0xC000) != 0) {
        done = 1;
    }
    return done;
}

extern "C" void func_ov000_021cbeac(Actor *self) {
    switch (M2C_FIELD(self, u32 *, 0x67C)) {
    case 0:
        func_0205c264(self);
        M2C_FIELD(self, s32 *, 0x984) = 0;
        break;
    case 6:
        func_0205c264(self);
        M2C_FIELD(self, s32 *, 0x984) = 1;
        break;
    case 1: {
        Vec3 *p = (Vec3 *) ((u8 *) self + 0x1A8);

        if (p->y > 0x60000) {
            if (p->x > 0x80000) {
                M2C_FIELD(self, s32 *, 0x9B8) = 0x18000;
                M2C_FIELD(self, s32 *, 0x9BC) = 0x4A000;
                self->v39(7, 0x1000);
            } else {
                M2C_FIELD(self, s32 *, 0x9B8) = 0xE8000;
                M2C_FIELD(self, s32 *, 0x9BC) = 0x4A000;
                self->v39(4, 0x1000);
            }
            M2C_FIELD(self, u8 *, 0x9C8) = 1;
        } else {
            if (p->x > 0x80000) {
                M2C_FIELD(self, s32 *, 0x9B8) = 0x18000;
                M2C_FIELD(self, s32 *, 0x9BC) = 0xBA000;
                self->v39(6, 0x1000);
            } else {
                M2C_FIELD(self, s32 *, 0x9B8) = 0xE8000;
                M2C_FIELD(self, s32 *, 0x9BC) = 0xBA000;
                self->v39(5, 0x1000);
            }
            M2C_FIELD(self, u8 *, 0x9C8) = 0;
        }
        M2C_FIELD(self, s32 *, 0x9C4) = 0x800;
        func_0202ec9c(data_020b0580, 0x17, 2, 0x7F, 0);
        M2C_FIELD(self, u32 *, 0x67C) = 2;
        break;
    }
    case 2:
        if (Step(self)) {
            M2C_FIELD(self, s32 *, 0x68C) = 0;
            M2C_FIELD(self, u32 *, 0x67C) = 3;
        }
        break;
    case 3: {
        Vec3 pos = *(Vec3 *) ((u8 *) self + 0x1A8);
        pos.y -= 0x30000;
        Part *obj = _Znwm(0x17C);
        if (obj != 0) {
            func_ov000_021c5ab8(obj);
        }
        func_ov000_021c5830(M2C_FIELD(self, s32 *, 0x970), obj);
        func_ov000_021c5c18(obj, 8, self, pos, 0, 7, 0xA, 0);
        obj->flags |= 0x10;
        if (M2C_FIELD(self, u8 *, 0x9C8) != 0) {
            func_ov000_021c63b4(obj, func_0203ed48(func_020580cc(self, (u8 *) self + 0x30)), 0x2EE0);
        } else {
            func_ov000_021c63b4(obj, func_0203ed48(func_020580cc(self, (u8 *) self + 0x30)), 0x1D4C);
        }
        M2C_FIELD(self, s32 *, 0x68C)++;
        M2C_FIELD(self, s32 *, 0x6D0) = 0;
        func_0202ec9c(data_020b0580, 0x17, 6, 0x7F, 0);
        M2C_FIELD(self, u32 *, 0x67C) = 4;
        break;
    }
    case 4:
        if (M2C_FIELD(self, s32 *, 0x68C) >= 8) {
            M2C_FIELD(self, u32 *, 0x67C) = 5;
            break;
        }
        if (M2C_FIELD(self, s32 *, 0x6D0)++ > 0x1C) {
            M2C_FIELD(self, s32 *, 0x6D0) = 0;
            M2C_FIELD(self, u32 *, 0x67C) = 3;
        }
        break;
    case 5:
        if (func_ov000_021c5a14(M2C_FIELD(self, s32 *, 0x970)) == 0) {
            self->v127(0xD);
        }
        break;
    }
}
