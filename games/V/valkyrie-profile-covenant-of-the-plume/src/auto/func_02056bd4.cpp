/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Mtx34 {
    s32 m[3][4];
};

struct Flags {
    u8 b0 : 1;
    u8 b1 : 2;
    u8 b3 : 1;
    u8 hi : 4;
};

class Obj {
public:
    virtual void d00();
    virtual void d01();
    virtual void d02();
    virtual void d03();
    virtual void d04();
    virtual void d05();
    virtual void d06();
    virtual void d07();
    virtual void d08();
    virtual void d09();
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
    virtual void Update();
    u8 unk_04[0x40];
    Mtx34 mtx;
    u8 unk_74[0x71];
    Flags flags;
    u8 unk_E6[0x22];
    s32 f108;
    Vec3 src;
    s32 scale;
    Vec3 pos;
    s32 radius;
};

extern "C" {
void func_ov000_01ff872c(Vec3 *v, Mtx34 *m);
s32 func_02001108(Vec3 *v);

static inline void CopyMtx(Mtx34 *dst, const Mtx34 *src) {
    s32 *d       = (s32 *) dst;
    const s32 *s = (const s32 *) src;
    d[0]         = s[0];
    d[1]         = s[1];
    d[2]         = s[2];
    d[3]         = s[3];
    d[4]         = s[4];
    d[5]         = s[5];
    d[6]         = s[6];
    d[7]         = s[7];
    d[8]         = s[8];
    d[9]         = s[9];
    d[10]        = s[10];
    d[11]        = s[11];
}

static inline s32 ColumnLen(Vec3 &v, const Mtx34 *m, int c) {
    v.x = m->m[0][c];
    v.y = m->m[1][c];
    v.z = m->m[2][c];
    return func_02001108(&v);
}

void func_02056bd4(Obj *self) {
    Mtx34 m;
    Vec3 v;
    s32 a;
    s32 b;
    s32 c;

    if (self->f108 == 0) {
        return;
    }
    if (self->flags.b0 == 0) {
        self->Update();
    }
    self->flags.b3 = 1;
    CopyMtx(&m, &self->mtx);
    self->pos    = self->src;
    self->radius = 0x1000;
    func_ov000_01ff872c(&self->pos, &m);
    a = ColumnLen(v, &m, 0);
    b = ColumnLen(v, &m, 1);
    c = ColumnLen(v, &m, 2);
    if (a <= b) {
        a = b;
    }
    if (a <= c) {
        a = c;
    }
    self->radius = (s32) (((s64) self->scale * a + 0x800) >> 12);
}
}
