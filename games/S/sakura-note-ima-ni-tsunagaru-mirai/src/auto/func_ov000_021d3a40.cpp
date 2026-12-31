/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec2 { s32 x; s32 y; };
struct Child {
    virtual void d0();
    virtual void update();
};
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
    virtual void setState(s32 s);
};

extern "C" {
void *func_0202d6b0(s32 size, s32 align);
Child *func_0206ec9c(void *p);
s32 func_0202c0c8(s32 a, s32 b);
void func_0206ecfc(Child *, Vec2, Vec2, Vec2, Vec2);
void func_0206ecf4(Child *, s32);
void func_0205c258(void *);
void func_0206ed5c(Child *);
void func_0206ed48(Child *, s32 *, s32 *);
void func_02056690(s32 *);
extern s32 data_021c1518;

void func_ov000_021d3a40(Obj *self) {
    Vec2 base;
    Vec2 p1;
    Vec2 p2;
    Vec2 p3;
    s32 f, e, d, c, b, a;
    s32 flag;
    Child *child;

    switch (M2C_FIELD(self, u32 *, 0x67C)) {
    case 0:
        child = (Child *) func_0202d6b0(0x34, -4);
        if (child != 0) {
            child = func_0206ec9c(child);
        }
        M2C_FIELD(self, Child **, 0x768) = child;
        M2C_FIELD(self, s32 *, 0x7A8) = 0;
        break;
    case 6:
        if (M2C_FIELD(self, Child **, 0x768) != 0) {
            M2C_FIELD(self, Child **, 0x768)->update();
        }
        break;
    case 1: {
        flag = 0;
        if (func_0202c0c8(0, 1)) {
            flag = 1;
        }
        base.x = M2C_FIELD(self, s32 *, 0x1A8);
        base.y = M2C_FIELD(self, s32 *, 0x1AC);
        a = func_0202c0c8(1, 6);
        b = func_0202c0c8(1, 0xC);
        c = func_0202c0c8(1, 6);
        d = func_0202c0c8(1, 0xC);
        e = func_0202c0c8(1, 6);
        f = func_0202c0c8(1, 0x18);
        if (flag) {
            if (func_0202c0c8(0, 1)) {
                p1.x = base.x - 0x18000 + (a << 12);
            } else {
                p1.x = base.x - 0x18000 - (a << 12);
            }
            if (func_0202c0c8(0, 1)) {
                p1.y = base.y - 0x60000 + (b << 12);
            } else {
                p1.y = base.y - 0x60000 - (b << 12);
            }
            if (func_0202c0c8(0, 1)) {
                p2.x = p1.x - 0x18000 + (c << 12);
            } else {
                p2.x = p1.x - 0x18000 - (c << 12);
            }
            if (func_0202c0c8(0, 1)) {
                p2.y = base.y - 0x60000 + (d << 12);
            } else {
                p2.y = base.y - 0x60000 - (d << 12);
            }
            if (func_0202c0c8(0, 1)) {
                p3.x = p2.x - 0x18000 + (e << 12);
            } else {
                p3.x = p2.x - 0x18000 - (e << 12);
            }
            if (func_0202c0c8(0, 1)) {
                p3.y = base.y + 0x18000 + (f << 12);
            } else {
                p3.y = base.y + 0x18000 - (f << 12);
            }
        } else {
            if (func_0202c0c8(0, 1)) {
                p1.x = base.x + 0x18000 + (a << 12);
            } else {
                p1.x = base.x + 0x18000 - (a << 12);
            }
            if (func_0202c0c8(0, 1)) {
                p1.y = base.y - 0x60000 + (b << 12);
            } else {
                p1.y = base.y - 0x60000 - (b << 12);
            }
            if (func_0202c0c8(0, 1)) {
                p2.x = p1.x + 0x18000 + (c << 12);
            } else {
                p2.x = p1.x + 0x18000 - (c << 12);
            }
            if (func_0202c0c8(0, 1)) {
                p2.y = base.y - 0x60000 + (d << 12);
            } else {
                p2.y = base.y - 0x60000 - (d << 12);
            }
            if (func_0202c0c8(0, 1)) {
                p3.x = p2.x + 0x18000 + (e << 12);
            } else {
                p3.x = p2.x + 0x18000 - (e << 12);
            }
            if (func_0202c0c8(0, 1)) {
                p3.y = base.y - 0x18000 + (f << 12);
            } else {
                p3.y = base.y - 0x18000 - (f << 12);
            }
        }
        func_0206ecfc(M2C_FIELD(self, Child **, 0x768), base, p1, p2, p3);
        if (func_0202c0c8(0, 1)) {
            func_0206ecf4(M2C_FIELD(self, Child **, 0x768), func_0202c0c8(1, 8) + 0x20);
        } else {
            func_0206ecf4(M2C_FIELD(self, Child **, 0x768), 0x20 - func_0202c0c8(1, 8));
        }
        func_0205c258(self);
        M2C_FIELD(self, u32 *, 0x67C) = 2;
        break;
    }
    case 2:
        func_0206ed5c(M2C_FIELD(self, Child **, 0x768));
        func_0206ed48(M2C_FIELD(self, Child **, 0x768), &M2C_FIELD(self, s32 *, 0x1A8), &M2C_FIELD(self, s32 *, 0x1AC));
        if (M2C_FIELD(M2C_FIELD(self, Child **, 0x768), s32 *, 0x2C) >= 0x1000) {
            M2C_FIELD(self, u32 *, 0x67C) = 3;
        }
        break;
    case 3:
        M2C_FIELD(self, u32 *, 0x67C) = 4;
        break;
    case 4:
        M2C_FIELD(self, s32 *, 0x6D0) = 0x78;
        M2C_FIELD(self, u32 *, 0x67C) = 5;
        break;
    case 5:
        if (M2C_FIELD(self, s32 *, 0x6D0) != 0) {
            M2C_FIELD(self, s32 *, 0x6D0)--;
        } else {
            func_02056690(&data_021c1518);
            self->setState(0x16);
        }
        break;
    }
}
}
