/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 m[3][4];
} Mtx34;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Node {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ Vec3 position;
    /* 0x24 */ Vec3 rotation;
    /* 0x30 */ int unk_30;
    /* 0x34 */ Vec3 scale;
    /* 0x40 */ int unk_40;
    /* 0x44 */ Mtx34 world;
    /* 0x74 */ Mtx34 inverse;
    /* 0xA4 */ Vec3 rotatePivot;
    /* 0xB0 */ Vec3 rotatePivot2;
    /* 0xBC */ Vec3 scalePivot;
    /* 0xC8 */ Vec3 worldScale;
    /* 0xD4 */ struct Node *parent;
    /* 0xD8 */ u8 unk_D8[0xC];
    /* 0xE4 */ u8 scaleKind;
    /* 0xE5 */ u8 flag0 : 1;
    u8 hasInverse : 1;
    u8 unk_E6[6];
    /* 0xEC */ u16 flags;
    u8 unk_EE[0xA];
    /* 0xF8 */ u16 order;
    u8 unk_FA[0xB];
    /* 0x105 */ u8 simple : 1;
    u8 unk_106[0xF6];
    /* 0x1FC */ Vec3 angles;
} Node;

Vec3 *func_0205dccc(Node *node);
s32 func_02000e44(s32 a, s32 b);
void func_0204d31c(Mtx34 *out, s32 x, s32 y, s32 z, int order);
s32 func_0204d918(Mtx34 *m, s32 *minors, Vec3 *n);
void func_0204d5fc(const Mtx34 *src, Mtx34 *out, s32 det, const s32 *p, const Vec3 *n);
void func_0204dc2c(Mtx34 *m, Vec3 *out, int a, int order);
void func_ov000_01ff8b70(Mtx34 *a, const Mtx34 *b);
void func_ov000_01ff8d04(Mtx34 *a, const Mtx34 *b);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void Copy(Mtx34 *dst, const Mtx34 *src) {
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

static inline int IsNull(const Node *node) {
    int r = 1;
    if (node != 0) {
        r = 0;
    }
    return r;
}

static inline void InvertRigid(Node *n) {
    s32 *q;
    s32 y;
    s32 z;
    Mtx34 t;
    s32 x;
    int i;
    s32 j;
    x = (s32) (((s64) n->world.m[0][0] * n->world.m[0][3] + (s64) n->world.m[1][0] * n->world.m[1][3] +
                (s64) n->world.m[2][0] * n->world.m[2][3] + 0x800) >>
               12);
    q = t.m[0];
    y = (s32) (((s64) n->world.m[0][1] * n->world.m[0][3] + (s64) n->world.m[1][1] * n->world.m[1][3] +
                (s64) n->world.m[2][1] * n->world.m[2][3] + 0x800) >>
               12);
    z = (s32) (((s64) n->world.m[0][2] * n->world.m[0][3] + (s64) n->world.m[1][2] * n->world.m[1][3] +
                (s64) n->world.m[2][2] * n->world.m[2][3] + 0x800) >>
               12);

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            q[j] = n->world.m[j][i];
        }
        q += 4;
    }
    Copy(&n->inverse, &t);
    n->inverse.m[0][3] = -x;
    n->inverse.m[1][3] = -y;
    n->inverse.m[2][3] = -z;
    n->hasInverse      = 1;
}

static inline void InvertGeneral(Node *n) {
    s32 minors[6];
    Vec3 normal;
    s32 det = func_0204d918(&n->world, minors, &normal);
    if ((det < 0 ? -det : det) > 10) {
        func_0204d5fc(&n->world, &n->inverse, det, minors, &normal);
        n->hasInverse = 1;
    }
}

static inline Mtx34 *GetInverse(Node *n) {
    if (!n->hasInverse) {
        if (n->scaleKind == 0) {
            InvertRigid(n);
        } else {
            InvertGeneral(n);
        }
    }
    return &n->inverse;
}

static inline void Zero(Mtx34 *mtx) {
    s32 *m = (s32 *) mtx;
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

static inline void ApplyScale(Node *self, Mtx34 *out) {
    Mtx34 scale;
    Zero(&scale);
    {
        const Vec3 *v = &self->scale;
        scale.m[0][0] = v->x;
        scale.m[1][1] = v->y;
        scale.m[2][2] = v->z;
    }
    scale.m[0][3] = self->rotatePivot2.x - FxMul(self->scalePivot.x, self->scale.x);
    scale.m[1][3] = self->rotatePivot2.y - FxMul(self->scalePivot.y, self->scale.y);
    scale.m[2][3] = self->rotatePivot2.z - FxMul(self->scalePivot.z, self->scale.z);
    func_ov000_01ff8b70(out, &scale);
}

void func_02063274(Node *self, Mtx34 *out, Node *view) {
    if (!self->simple) {
        Copy(out, &self->world);
        if ((self->flags & 0x1C) == 0x1C) {
            s32 x;
            s32 y;
            s32 z;
            if (view->scaleKind == 0) {
                Vec3 *s = func_0205dccc(self);
                x       = s->x;
                y       = s->y;
                z       = s->z;
            } else {
                Vec3 *a = func_0205dccc(self);
                Vec3 *b = func_0205dccc(view);
                x       = func_02000e44(a->x, b->x);
                y       = func_02000e44(a->y, b->y);
                z       = func_02000e44(a->z, b->z);
            }
            out->m[0][0] = FxMul(x, view->world.m[0][0]);
            out->m[1][0] = FxMul(x, view->world.m[1][0]);
            out->m[2][0] = FxMul(x, view->world.m[2][0]);
            out->m[0][1] = FxMul(y, view->world.m[0][1]);
            out->m[1][1] = FxMul(y, view->world.m[1][1]);
            out->m[2][1] = FxMul(y, view->world.m[2][1]);
            out->m[0][2] = FxMul(z, view->world.m[0][2]);
            out->m[1][2] = FxMul(z, view->world.m[1][2]);
            out->m[2][2] = FxMul(z, view->world.m[2][2]);
        } else {
            Mtx34 rot;
            Vec3 *s;
            s32 x = self->rotation.x;
            s32 y = self->rotation.y;
            s32 z = self->rotation.z;
            if (self->flags & 4) {
                x = view->angles.x;
            }
            if (self->flags & 8) {
                y = view->angles.y;
            }
            if (self->flags & 0x10) {
                z = view->angles.z;
            }
            func_0204d31c(&rot, x, y, z, 1);
            s            = func_0205dccc(self);
            out->m[0][0] = FxMul(s->x, rot.m[0][0]);
            out->m[1][0] = FxMul(s->x, rot.m[1][0]);
            out->m[2][0] = FxMul(s->x, rot.m[2][0]);
            out->m[0][1] = FxMul(s->y, rot.m[0][1]);
            out->m[1][1] = FxMul(s->y, rot.m[1][1]);
            out->m[2][1] = FxMul(s->y, rot.m[2][1]);
            out->m[0][2] = FxMul(s->z, rot.m[0][2]);
            out->m[1][2] = FxMul(s->z, rot.m[1][2]);
            out->m[2][2] = FxMul(s->z, rot.m[2][2]);
        }
    } else {
        Node *parent = self->parent;
        s32 x;
        s32 y;
        s32 z;
        s32 px;
        s32 py;
        s32 pz;
        if (IsNull(parent)) {
            x = self->rotation.x;
            y = self->rotation.y;
            if (self->flags & 4) {
                x = view->angles.x;
            }
            if (self->flags & 8) {
                y = view->angles.y;
            }
            z = self->rotation.z;
            if (self->flags & 0x10) {
                z = view->angles.z;
            }
        } else {
            Mtx34 local;
            Vec3 angles;
            Copy(&local, GetInverse(parent));
            func_ov000_01ff8b70(&local, &view->world);
            x = self->rotation.x;
            y = self->rotation.y;
            z = self->rotation.z;
            if (view->order == 0) {
                func_0204dc2c(&local, &angles, 1, 4);
            } else {
                func_0204dc2c(&local, &angles, 1, 0);
            }
            if (self->flags & 4) {
                x = angles.x;
            }
            if (self->flags & 8) {
                y = angles.y;
            }
            if (self->flags & 0x10) {
                z = angles.z;
            }
        }
        px           = self->position.x + self->rotatePivot.x;
        py           = self->position.y + self->rotatePivot.y;
        pz           = self->position.z + self->rotatePivot.z;
        out->m[0][0] = 0x1000;
        out->m[0][1] = 0;
        out->m[0][2] = 0;
        out->m[0][3] = 0;
        out->m[1][0] = 0;
        out->m[1][1] = 0x1000;
        out->m[1][2] = 0;
        out->m[1][3] = 0;
        out->m[2][0] = 0;
        out->m[2][1] = 0;
        out->m[2][2] = 0x1000;
        out->m[2][3] = 0;
        func_0204d31c(out, x, y, z, 1);
        out->m[0][3] += px;
        out->m[1][3] += py;
        out->m[2][3] += pz;
        ApplyScale(self, out);
        if (parent != 0) {
            func_ov000_01ff8d04(out, &parent->world);
        }
    }
}
