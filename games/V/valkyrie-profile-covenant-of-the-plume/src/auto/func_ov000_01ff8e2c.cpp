/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec {
    s32 x;
    s32 y;
    s32 z;
};

struct Mtx43 {
    s32 m[3][4];
};

/* scene node: position, rotation, scale and the world matrix made from them */
struct Node {
    virtual int v00();
    virtual int v04();
    virtual int v08();
    virtual int v0C();
    virtual int v10();
    virtual int v14();
    virtual int v18();
    virtual int v1C();
    virtual int v20();
    virtual int v24();
    virtual int v28();
    virtual int v2C();
    virtual int v30();
    virtual int v34();
    virtual int v38();
    virtual int v3C();
    virtual int v40();
    virtual int v44();
    virtual int v48();
    virtual int v4C();
    virtual int v50();
    virtual int v54();
    virtual int v58();
    virtual int v5C();
    virtual int v60();
    virtual int v64();
    virtual int v68();
    virtual int v6C();
    virtual int v70();
    virtual int v74();
    virtual int v78();
    virtual int v7C();
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ Vec pos;
    /* 0x24 */ Vec rot;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ Vec scale;
    /* 0x40 */ u8 dirty;
    /* 0x44 */ Mtx43 world;
    /* 0x74 */ u8 unk_74[0x30];
    /* 0xA4 */ Vec offset;
    /* 0xB0 */ Vec center;
    /* 0xBC */ Vec pivot;
    /* 0xC8 */ u8 unk_C8[0xC];
    /* 0xD4 */ Node *parent;
    /* 0xD8 */ u8 unk_D8[0xC];
    /* 0xE4 */ u8 unk_E4;
    /* 0xE5 */ u8 unk_E5_0 : 1;
    u8 unk_E5_1 : 1;
    u8 unk_E5_2 : 1;
    u8 unk_E5_3 : 1;
    u8 unk_E5_4 : 1;
};

extern "C" {
void func_0204d31c(Mtx43 *out, s32 x, s32 y, s32 z, s32 order);
int func_ov000_01ff8e2c(Node *self);
}

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void Identity(Mtx43 *p) {
    s32 *m = (s32 *) p;
    m[0]   = 0x1000;
    m[1]   = 0;
    m[2]   = 0;
    m[3]   = 0;
    m[4]   = 0;
    m[5]   = 0x1000;
    m[6]   = 0;
    m[7]   = 0;
    m[8]   = 0;
    m[9]   = 0;
    m[10]  = 0x1000;
    m[11]  = 0;
}

static inline void Zero(Mtx43 *p) {
    s32 *m = (s32 *) p;
    m[0]   = 0;
    m[1]   = 0;
    m[2]   = 0;
    m[3]   = 0;
    m[4]   = 0;
    m[5]   = 0;
    m[6]   = 0;
    m[7]   = 0;
    m[8]   = 0;
    m[9]   = 0;
    m[10]  = 0;
    m[11]  = 0;
}

static inline void Copy(Mtx43 *dst, const Mtx43 *src) {
    const s32 *s = (const s32 *) src;
    s32 *d       = (s32 *) dst;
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

/* a = a * b */
static inline void Multiply(Mtx43 *a, const Mtx43 *b) {
    int i;
    int j;

    for (i = 0; i < 3; i++) {
        s32 y = a->m[i][1];
        s32 x = a->m[i][0];
        s32 z = a->m[i][2];

        for (j = 0; j < 3; j++) {
            a->m[i][j] = (s32) ((((s64) x * b->m[0][j] + (s64) y * b->m[1][j]) + (s64) z * b->m[2][j] + 0x800) >> 12);
        }
        a->m[i][3] += (s32) ((((s64) x * b->m[0][3] + (s64) y * b->m[1][3]) + (s64) z * b->m[2][3] + 0x800) >> 12);
    }
}

/* b = a * b */
static inline void Concat(const Mtx43 *a, Mtx43 *b) {
    Mtx43 t;
    int i;
    int j;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            t.m[i][j] = (s32) ((((s64) a->m[i][0] * b->m[0][j] + (s64) a->m[i][1] * b->m[1][j]) +
                                (s64) a->m[i][2] * b->m[2][j] + 0x800) >>
                               12);
        }
        t.m[i][3] =
            a->m[i][3] +
            (s32) ((((s64) a->m[i][0] * b->m[0][3] + (s64) a->m[i][1] * b->m[1][3]) + (s64) a->m[i][2] * b->m[2][3] + 0x800) >>
                   12);
    }
    Copy(b, &t);
}

int func_ov000_01ff8e2c(Node *self) {
    Node *parent = self->parent;
    Mtx43 m;
    Mtx43 scale;
    s32 x;
    s32 y;
    s32 z;

    if (parent != NULL) {
        if (!parent->unk_E5_0) {
            parent->v7C();
        }
        if (parent->unk_E5_2) {
            self->v34();
        }
    }
    if (self->dirty == 0) {
        self->unk_E5_0 = 1;
        return 0;
    }
    x = self->pos.x + self->offset.x;
    y = self->pos.y + self->offset.y;
    z = self->pos.z + self->offset.z;
    Identity(&m);
    func_0204d31c(&m, self->rot.x, self->rot.y, self->rot.z, 0);
    m.m[0][3] += x;
    m.m[1][3] += y;
    m.m[2][3] += z;
    Zero(&scale);
    scale.m[0][0] = self->scale.x;
    scale.m[1][1] = self->scale.y;
    scale.m[2][2] = self->scale.z;
    scale.m[0][3] = self->center.x - FxMul(self->pivot.x, self->scale.x);
    scale.m[1][3] = self->center.y - FxMul(self->pivot.y, self->scale.y);
    scale.m[2][3] = self->center.z - FxMul(self->pivot.z, self->scale.z);
    Multiply(&m, &scale);
    if (parent != NULL) {
        Concat(&parent->world, &m);
    }
    Copy(&self->world, &m);
    self->unk_E4   = 3;
    self->dirty    = 0;
    self->unk_E5_0 = 1;
    self->unk_E5_1 = 0;
    self->unk_E5_3 = 0;
    self->unk_E5_4 = 0;
    self->unk_E5_2 = 1;
    return 1;
}
