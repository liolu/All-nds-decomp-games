/* compiler: 2.0/base -flag no-opt_strength_reduction */
#include "m2c.h"
struct Date {
    s16 v;
    s8 a;
    s8 b;
};
struct Msg {
    s16 id;
    s32 w4;
    s32 w8;
    s32 wc;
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
    u8 p0[0x25DC];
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
    u32 f14;
    u8 p18[0x8E5C - 0x18];
    u8 f8e5c;
};
extern "C" {
extern G *data_021c8c5c;
extern Tbl data_02158570;
extern Ent data_021c884c[];
extern const Ent data_02158664[];
extern const u32 data_02180f94;
extern const char data_0218ff54[];
extern u8 data_0218f384[];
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
s32 func_02075f84(void *, s32);
void func_020ba278(s32);
void func_02076614(void *, s16, s8);
s32 func_02076df8(void *, Date, u32, s32);
void func_0212fe94(void *, s32, s32, s32, s32, s32, s32, s32, s32);
}
static inline void Rebuild(u8 *o) {
    func_0202ce1c(o + 0x3B8 + 0x2400, 4, 4, 0x1C, 0x14, 0x40);
    func_0202d034(o + 0x3B8 + 0x2400, ((V *) (o + 0x30C + 0x1C00))->v7(0), 3);
    func_0202d578(o + 0x3B8 + 0x2400, 0x10, 0);
    u32 t = (data_02180f94 >> 5) + 0x20;
    func_0202bf3c(o + 0xD90 + 0x2000, t);
    func_0202bf64(o + 0xD90 + 0x2000);
    if (data_021c8c5c->f8e5c != 0) {
        func_0202bfbc(o + 0xD90 + 0x2000, o + 0x1F00, 0x12, 1, data_0218ff54, data_021c8c5c->f14);
    }
    func_0202bf50(o + 0xD90 + 0x2000, t);
    func_0202bf90(o + 0xD90 + 0x2000);
    const Ent *e;
    s32 row;
    It *it;
    u8 count;
    u8 n;
    u8 i;
    u8 y;
    y     = 0;
    i     = 0;
    n     = 0;
    count = 0;
    if (data_02158570.e[0].id != -1) {
        do {
            row = i * 0x18 + (s32) data_02158664;
            e   = (const Ent *) row;
            if (!func_02074034(o + 0x158 + 0x2400, e->f14)) {
                y -= 2;
            } else {
                if (e->f4 != -1) {
                    func_0202bfbc(o + 0xD90 + 0x2000, o + 0x3B8 + 0x2400, 0x12, y, data_0218ff54, *(s32 *) (row + 16));
                    it = &((Obj *) o)->items[n];
                    func_020176a8(it, e->f4, 0, n * 4 + 0x20, n, 1);
                    ((Obj *) o)->items[n].x   = 0x2000;
                    ((Obj *) o)->items[n].y   = (y * 8 + 8) << 8;
                    ((Obj *) o)->items[n].f10 = 3;
                    func_02017a98(&it->x, 1);
                    func_0202dab0(o + 0x3B8 + 0x2400, it);
                    n++;
                }
                data_021c884c[count].id  = e->id;
                data_021c884c[count].f4  = e->f4;
                data_021c884c[count].f8  = e->f8;
                data_021c884c[count].fc  = e->fc;
                data_021c884c[count].f10 = e->f10;
                data_021c884c[count].f14 = e->f14;
                count++;
            }
            y += 2;
        } while (data_02158664[++i].id != -1);
    }
    func_0202d5c8(o + 0x3B8 + 0x2400, 0);
    func_0202d584(o + 0x3B8 + 0x2400, count * 2);
    s8 c = count;
    func_02073424(o + 0x158 + 0x2400, o + 0x118 + 0x2400, 2, 5, c);
}
extern "C" s32 func_02087a04(u8 *o, u8 *d, Msg *m) {
    u16 k = (s16) (m->id - 3);
    Date s;
    s.v = m->w4;
    s.a = 0;
    s.b = 0;
    if (k <= 6) {
        if (m->w10 > data_021c8c5c->f14) {
            func_0212fe94(d + 8, 0x3DC, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        func_020ba278(m->w10 * -1);
        func_02075f84(o + 0x158 + 0x2400, m->w14);
        func_0212fe94(d + 8, 0x3D6, 0, 0, 0, 0, 0, 0, 0);
        Rebuild(o);
        return 1;
    }
    if (m->w10 > data_021c8c5c->f14) {
        func_0212fe94(d + 8, 0x3DC, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->wc == 0) {
        s.b = 1;
    } else {
        s.b = *(s8 *) (o + 0x2500 + 0x60) + *(s8 *) (o + 0x2500 + 0x62) * 10;
    }
    switch (func_02076df8(o + 0x158 + 0x2400, s, m->w10, 1)) {
        case 1:
            func_0212fe94(d + 8, 0x3DA, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 2:
            func_0212fe94(d + 8, 0x3DA, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 3:
            func_0212fe94(d + 8, 0x3DA, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 4:
            func_0212fe94(d + 8, 0x3DA, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 5:
            func_0212fe94(d + 8, 0x3DA, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 6:
            func_0212fe94(d + 8, 0x3D7, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 7:
            func_0212fe94(d + 8, 0x3D9, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 8:
            func_0212fe94(d + 8, 0x3D8, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 9:
            func_0212fe94(d + 8, 0x3DD, 0, 0, 0, 0, 0, 0, 0);
            return 1;
    }
    s32 r                         = func_02075f84(o + 0x158 + 0x2400, m->w14);
    *(s32 *) (o + 0x2000 + 0x570) = 0;
    if (r != 0) {
        Rebuild(o);
    }
    return 0;
}
