/* compiler: 2.0/base */
#include "m2c.h"
struct Date {
    s16 v;
    s8 a;
    s8 b;
};
struct Msg {
    s16 id;
    s32 w4;
    s32 p8[2];
    u32 w10;
    s32 w14;
};
struct Ent {
    s16 id;
    s32 f4;
    s32 f8;
    s32 fc;
    u32 f10;
    s32 f14;
};
struct Tbl {
    u8 p0[0xF4];
    Ent e[1];
};
struct It {
    u32 a;
    s32 x;
    s32 y;
    u32 b;
    u8 f10;
    u8 p[0x1C - 0x11];
};
struct Obj {
    u8 p0[0x2628];
    It items[1];
};
struct V {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void *v7(s32);
};
struct G {
    u8 p0[0x10];
    u32 f10;
    u8 p14[0x8E5C - 0x14];
    u8 f8e5c;
};
extern "C" {
extern G *data_021c8c5c;
extern const Tbl data_02157430;
extern const Ent data_02157524[];
extern Ent data_021c7c7c[];
extern const u32 data_02180f94;
extern const char data_0218f37c[];
extern const char data_0218f384[];
extern u8 data_0217cc0c[];
void func_020176a8(It *, s32, s32, s32, s32, s32);
void func_02017a98(void *, s32);
void func_02025048(void *);
void func_02025060(void *);
void func_0202507c(void *, s32, s32);
void *func_020251fc(void *, s32);
void func_0202bf3c(void *, u16);
void func_0202bf50(void *, u16);
void func_0202bf64(void *);
void func_0202bf90(void *);
void func_0202bfbc(void *, void *, s32, s32, const char *, ...);
void func_0202ce1c(void *, s32, s32, s32, s32, s32);
void func_0202d034(void *, void *, s32);
void func_0202d578(void *, s32, s32);
void func_0202d584(void *, s32);
void func_0202d5c8(void *, s32);
void func_0202dab0(void *, It *);
void func_02073424(void *, void *, s32, s32, s32);
s32 func_02074034(void *, s32);
void func_02075f84(void *, s32);
void func_02076614(void *, s16, s8, u32, u8);
s32 func_02076df8(void *, Date, s32, u8);
void func_0212fe94(void *, s32, s32, s32, s32, s32, s32, s32, s32);
}
struct Text {
    void *vt;
    s32 x;
    Text() {
        func_02025048(this);
    }
    ~Text() {
        vt = data_0217cc0c;
        func_02025060(this);
    }
};
extern "C" s32 func_0207e410(u8 *o, u8 *d, Msg *m) {
    Date s;
    s.v = m->w4;
    s.a = 0;
    s.b = 0;
    if (m->id == 0) {
        func_0212fe94(d + 8, 0x3FC, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 1) {
        func_0212fe94(d + 8, 0x3FD, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 2) {
        func_0212fe94(d + 8, 0x3F9, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 3) {
        func_0212fe94(d + 8, 0x3FB, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 4) {
        func_0212fe94(d + 8, 0x3FE, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 5) {
        func_0212fe94(d + 8, 0x3FA, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 10) {
        func_0212fe94(d + 8, 0x3F5, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 11) {
        func_0212fe94(d + 8, 0x3F1, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 12) {
        func_0212fe94(d + 8, 0x3F8, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 13) {
        func_0212fe94(d + 8, 0x3F7, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 14) {
        func_0212fe94(d + 8, 0x3F6, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 15) {
        func_0212fe94(d + 8, 0x3F0, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->w10 > data_021c8c5c->f10) {
        func_0212fe94(d + 8, 0x400, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    func_02076614(o + 0x1A4 + 0x2400, s.v, s.a, m->w10, 0);
    s.b = *(s8 *) (o + 0x2500 + 0xAC) + *(s8 *) (o + 0x2500 + 0xAE) * 10;
    func_02075f84(o + 0x1A4 + 0x2400, m->w14);
    switch (func_02076df8(o + 0x1A4 + 0x2400, s, m->w10, 0)) {
        case 1:
            func_0212fe94(d + 8, 0x3F2, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 2:
            func_0212fe94(d + 8, 0x3F2, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 3:
            func_0212fe94(d + 8, 0x3F4, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 4:
            func_0212fe94(d + 8, 0x3F2, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 5:
            func_0212fe94(d + 8, 0x3F2, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 6:
            func_0212fe94(d + 8, 0x3F2, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 7:
            func_0212fe94(d + 8, 0x3F3, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 8:
            func_0212fe94(d + 8, 0x3F2, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 9:
            func_0212fe94(d + 8, 0x401, 0, 0, 0, 0, 0, 0, 0);
            break;
    }
    *(s32 *) (o + 0x2000 + 0x5BC) = 0;
    func_0202ce1c(o + 0x2740, 4, 4, 0x1C, 0x14, 0x40);
    func_0202d034(o + 0x2740, ((V *) (o + 0x30C + 0x1C00))->v7(0), 3);
    func_0202d578(o + 0x2740, 0x10, 0);
    u32 t = data_02180f94 >> 5;
    func_0202bf3c(o + 0x118 + 0x2C00, t);
    func_0202bf64(o + 0x118 + 0x2C00);
    if (data_021c8c5c->f8e5c != 1) {
        func_0202bfbc(o + 0x118 + 0x2C00, o + 0x1F00, 0x12, 1, data_0218f37c, data_021c8c5c->f10);
    }
    func_0202bf50(o + 0x118 + 0x2C00, t);
    func_0202bf90(o + 0x118 + 0x2C00);
    Text txt;
    func_0202507c(&txt, 0, 0xB);
    u8 y     = 0;
    u8 i     = 0;
    u8 n     = 0;
    u8 count = 0;
    if (data_02157430.e[0].id != -1) {
        do {
            s32 row      = i * 0x18 + (s32) data_02157524;
            const Ent *e = (const Ent *) row;
            if (!func_02074034(o + 0x1A4 + 0x2400, e->f14)) {
                y -= 2;
            } else {
                if (e->f4 != -1) {
                    if (e->f4 != 0xC && e->f4 != 7 && e->f4 != 6 && e->f4 != 0xA) {
                        func_0202bfbc(o + 0x118 + 0x2C00, o + 0x2740, 6, y,
                                      (const char *) func_020251fc(&txt, *(s16 *) row + 0x1DE));
                    } else {
                        func_0202bfbc(o + 0x118 + 0x2C00, o + 0x2740, 0x16, y, data_0218f384, *(s32 *) (row + 16));
                    }
                    It *it = &((Obj *) o)->items[n];
                    func_020176a8(it, e->f4, 0, n * 4 + 0x20, n, 1);
                    ((Obj *) o)->items[n].x   = 0x2000;
                    ((Obj *) o)->items[n].y   = (y * 8 + 8) << 8;
                    ((Obj *) o)->items[n].f10 = 3;
                    func_02017a98(&it->x, 1);
                    func_0202dab0(o + 0x2740, it);
                    n++;
                } else {
                    func_0202bfbc(o + 0x118 + 0x2C00, o + 0x2740, 3, y,
                                  (const char *) func_020251fc(&txt, *(s16 *) row + 0x1DE));
                }
                data_021c7c7c[count].id  = e->id;
                data_021c7c7c[count].f4  = e->f4;
                data_021c7c7c[count].f8  = e->f8;
                data_021c7c7c[count].fc  = e->fc;
                data_021c7c7c[count].f10 = e->f10;
                data_021c7c7c[count].f14 = e->f14;
                count++;
            }
            y += 2;
        } while (data_02157524[++i].id != -1);
    }
    func_0202d5c8(o + 0x2740, 0);
    func_0202d584(o + 0x2740, count * 2);
    s8 c = count;
    func_02073424(o + 0x1A4 + 0x2400, o + 0x164 + 0x2400, 2, 5, c);
    return 0;
}
