#include "m2c.h"
extern "C" {
extern char data_0217f4ac[];
extern char data_02180fa0[];
extern char data_02197108[];
extern char data_02197118[];
extern s8 *data_021cba20;
void func_020c8d54(void *);
void func_020c8d64(void *, void *);
void func_020c8e80(void *, s32, void *);
void func_020c8ddc(void *);
void func_02141608(void *, s32, s32, s32, s32);
s32 func_020f83e4(s32, u8);
void func_020fc578(void *, s32);
void func_020fc4d0(void *, s32, s32, s8 *);
void func_020fc54c(void *, s32, s32, s8 *);
void *func_020ca158(s32);
void func_020ca170(void *);
}
struct F {
    void *vt;
    u8 pad[0x48];
    F() {
        vt = data_0217f4ac;
        func_020c8d54(this);
    }
    ~F() {
        vt = data_0217f4ac;
        func_020c8ddc(this);
    }
};
struct Hdr {
    s32 pad;
    s32 a;
    s32 b;
    s32 c;
    s32 r[9];
};
struct O {
    u8 p0[4];
    s32 kind;
    u8 p1[0xD0 - 8];
    u8 sub;
    u8 row;
    u8 p2[0x100 - 0xD2];
    s8 *buf;
};
typedef struct {
    u16 on : 1;
    u16 k : 2;
    u16 rest : 13;
    u16 b;
} G;
extern "C" void func_020f8378(O *, u8 *, s32, s32, s32);
static inline G *flags(u32 i) {
    return (G *) (data_021cba20 + (i - 3) * 4 + 0x6100 + 0xEC);
}
extern "C" void func_020f7d98(O *o) {
    if (o->sub != 0) {
        func_02141608((void *) 0x04000050, 0, 0x23, 0, 0);
    } else {
        func_02141608((void *) 0x04001050, 0, 0x23, 0, 0);
    }
    F f;
    f.vt = data_02180fa0;
    func_020c8d64(&f, data_02197108);
    func_020fc578(&f, func_020f83e4(o->kind, o->row));
    Hdr h;
    func_020c8e80(&f, 0x34, &h);
    func_020fc4d0(&f, h.a, h.b - h.a, o->buf + 0x8000);
    func_020fc54c(&f, h.b, h.c - h.b, (s8 *) o + 0x6B0 + 0x1000);
    func_020c8d64(&f, data_02197118);
    if (o->row != 3) {
        if (o->kind == 0 || o->kind == 1 || o->kind == 2 || o->kind == 3 || (u32) (o->kind - 6) <= 1) {
            u8 *p = (u8 *) func_020ca158(0x180);
            func_020fc578(&f, 0);
            func_020c8e80(&f, 0x180, p);
            u8 *q = p + o->row * 0x20;
            if (o->kind == 0) {
                func_020f8378(o, q, 0x60, 0x50, 0x20);
            }
            func_020f8378(o, q, 0x60, 0x150, 0x20);
            func_020ca170(p);
        }
    }
    if (o->kind >= 0x31 && o->kind <= 0x33) {
        u8 *p = (u8 *) func_020ca158(0x80);
        func_020fc578(&f, 4);
        func_020c8e80(&f, 0x80, p);
        G *g  = flags(o->kind - 0x25);
        u8 *q = p + g->k * 0x20;
        func_020f8378(o, q, 0, 0, 0x20);
        func_020f8378(o, q, 0, 0xE0, 0x20);
        func_020ca170(p);
    }
}
