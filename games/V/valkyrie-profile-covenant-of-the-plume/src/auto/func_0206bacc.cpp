/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;
typedef struct {
    s32 x, y, z, w;
} Vec4;

typedef struct {
    u8 pad00[0x10];
    s32 f10;
    s32 f14;
    s32 f18;
    u8 flags;
    u8 pad1D[0x32 - 0x1D];
    u8 f32_;
    u8 pad33[0x64 - 0x33];
    s32 f64_;
    u8 pad68[0x76 - 0x68];
    u8 f76;
    u8 f77;
    u8 pad78[0x94 - 0x78];
    s32 f94;
} Emitter;

typedef struct {
    u8 pad00[0x10C];
    u8 f10C;
} Owner;

typedef struct {
    Vec3 v[4];
    u8 b30;
    u8 b31;
} ParamA;

typedef struct {
    Vec3 v[12];
    u8 b90, b91, b92, b93, b94, b95;
} ParamB;

typedef struct {
    Vec4 v[3];
    u8 b30;
    u8 b31;
} ParamC;

typedef struct {
    Vec3 v[4];
    s32 w30, w34, w38, w3C, w40, w44, w48, w4C;
    u8 b50, b51, b52, b53, b54, b55, b56, b57, b58, b59, b5A, b5B;
} ParamD;

struct Object {
    u8 pad00[0xEC];
    Emitter *emitter;
    Owner *owner;
    u8 padF4[0x104 - 0xF4];
    s32 f104;
    u8 flags;
    u8 f109;
    u8 pad10A;
    u8 f10B;
    Vec3 pos;
    Vec4 v118;
    Vec4 v128;
    s32 f138;
    s32 f13C;
    u8 pad140[8];
    s32 f148;
    s32 f14C;
    u8 f150;
    u8 f151;
    u8 f152;
    u8 f153;
    ParamA *a;
    ParamB *b;
    ParamC *c;
    ParamD *d;
};

extern "C" {
s32 func_0205df3c(Object *self, s64 key, void *out);

static inline void CopyVec3(Vec3 *dst, const Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}
static inline void CopyVec4(Vec4 *dst, const Vec4 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = src->w;
}
static inline s32 RadToDeg(s32 v) {
    return (s32) ((v * 0x394BB834C8LL + 0x80000000LL) >> 32);
}
static inline u8 GetParamA_b30(const ParamA *p) {
    return p != 0 ? p->b30 : 0;
}
static inline u8 GetParamA_b31(const ParamA *p) {
    return p != 0 ? p->b31 : 0;
}
static inline const Vec3 *GetParamA_v0(const ParamA *p) {
    return p != 0 ? &p->v[0] : 0;
}
static inline const Vec3 *GetParamA_v1(const ParamA *p) {
    return p != 0 ? &p->v[1] : 0;
}
static inline const Vec3 *GetParamA_v2(const ParamA *p) {
    return p != 0 ? &p->v[2] : 0;
}
static inline const Vec3 *GetParamA_v3(const ParamA *p) {
    return p != 0 ? &p->v[3] : 0;
}
static inline u8 GetParamB_b90(const ParamB *p) {
    return p != 0 ? p->b90 : 0;
}
static inline u8 GetParamB_b91(const ParamB *p) {
    return p != 0 ? p->b91 : 0;
}
static inline u8 GetParamB_b92(const ParamB *p) {
    return p != 0 ? p->b92 : 0;
}
static inline u8 GetParamB_b93(const ParamB *p) {
    return p != 0 ? p->b93 : 0;
}
static inline u8 GetParamB_b94(const ParamB *p) {
    return p != 0 ? p->b94 : 0;
}
static inline u8 GetParamB_b95(const ParamB *p) {
    return p != 0 ? p->b95 : 0;
}
static inline const Vec3 *GetParamB_v0(const ParamB *p) {
    return p != 0 ? &p->v[0] : 0;
}
static inline const Vec3 *GetParamB_v1(const ParamB *p) {
    return p != 0 ? &p->v[1] : 0;
}
static inline const Vec3 *GetParamB_v2(const ParamB *p) {
    return p != 0 ? &p->v[2] : 0;
}
static inline const Vec3 *GetParamB_v3(const ParamB *p) {
    return p != 0 ? &p->v[3] : 0;
}
static inline const Vec3 *GetParamB_v4(const ParamB *p) {
    return p != 0 ? &p->v[4] : 0;
}
static inline const Vec3 *GetParamB_v5(const ParamB *p) {
    return p != 0 ? &p->v[5] : 0;
}
static inline const Vec3 *GetParamB_v6(const ParamB *p) {
    return p != 0 ? &p->v[6] : 0;
}
static inline const Vec3 *GetParamB_v7(const ParamB *p) {
    return p != 0 ? &p->v[7] : 0;
}
static inline const Vec3 *GetParamB_v8(const ParamB *p) {
    return p != 0 ? &p->v[8] : 0;
}
static inline const Vec3 *GetParamB_v9(const ParamB *p) {
    return p != 0 ? &p->v[9] : 0;
}
static inline const Vec3 *GetParamB_v10(const ParamB *p) {
    return p != 0 ? &p->v[10] : 0;
}
static inline const Vec3 *GetParamB_v11(const ParamB *p) {
    return p != 0 ? &p->v[11] : 0;
}
static inline u8 GetParamC_b30(const ParamC *p) {
    return p != 0 ? p->b30 : 0;
}
static inline u8 GetParamC_b31(const ParamC *p) {
    return p != 0 ? p->b31 : 0;
}
static inline const Vec4 *GetParamC_v0(const ParamC *p) {
    return p != 0 ? &p->v[0] : 0;
}
static inline const Vec4 *GetParamC_v1(const ParamC *p) {
    return p != 0 ? &p->v[1] : 0;
}
static inline const Vec4 *GetParamC_v2(const ParamC *p) {
    return p != 0 ? &p->v[2] : 0;
}
static inline u8 GetParamD_b50(const ParamD *p) {
    return p != 0 ? p->b50 : 0;
}
static inline u8 GetParamD_b51(const ParamD *p) {
    return p != 0 ? p->b51 : 0;
}
static inline u8 GetParamD_b52(const ParamD *p) {
    return p != 0 ? p->b52 : 0;
}
static inline u8 GetParamD_b53(const ParamD *p) {
    return p != 0 ? p->b53 : 0;
}
static inline u8 GetParamD_b54(const ParamD *p) {
    return p != 0 ? p->b54 : 0;
}
static inline u8 GetParamD_b55(const ParamD *p) {
    return p != 0 ? p->b55 : 0;
}
static inline const Vec3 *GetParamD_v0(const ParamD *p) {
    return p != 0 ? &p->v[0] : 0;
}
static inline const Vec3 *GetParamD_v1(const ParamD *p) {
    return p != 0 ? &p->v[1] : 0;
}
static inline const Vec3 *GetParamD_v2(const ParamD *p) {
    return p != 0 ? &p->v[2] : 0;
}
static inline const Vec3 *GetParamD_v3(const ParamD *p) {
    return p != 0 ? &p->v[3] : 0;
}
static inline s32 GetParamD_w30(const ParamD *p) {
    return p != 0 ? p->w30 : 0;
}
static inline s32 GetParamD_w34(const ParamD *p) {
    return p != 0 ? p->w34 : 0;
}
static inline s32 GetParamD_w38(const ParamD *p) {
    return p != 0 ? p->w38 : 0;
}
static inline s32 GetParamD_w3C(const ParamD *p) {
    return p != 0 ? p->w3C : 0;
}
static inline s32 GetParamD_w40(const ParamD *p) {
    return p != 0 ? p->w40 : 0;
}
static inline s32 GetParamD_w44(const ParamD *p) {
    return p != 0 ? p->w44 : 0;
}
static inline s32 GetParamD_w48(const ParamD *p) {
    return p != 0 ? p->w48 : 0;
}
static inline s32 GetParamD_w4C(const ParamD *p) {
    return p != 0 ? p->w4C : 0;
}
static inline u8 GetParamD_b56(const ParamD *p) {
    return p != 0 ? p->b56 : 0;
}
static inline u8 GetParamD_b57(const ParamD *p) {
    return p != 0 ? p->b57 : 0;
}
static inline u8 GetParamD_b58(const ParamD *p) {
    return p != 0 ? p->b58 : 0;
}
static inline u8 GetParamD_b59(const ParamD *p) {
    return p != 0 ? p->b59 : 0;
}
static inline s32 GetParamD_b5A(const ParamD *p) {
    return p != 0 ? p->b5A : 0;
}
static inline s32 GetParamD_b5B(const ParamD *p) {
    return p != 0 ? p->b5B : 0;
}

s32 func_0206bacc(Object *self, s64 key, void *out) {
    if (func_0205df3c(self, key, out) != 0) {
        return 1;
    }
    s32 id           = (u16) key;
    s32 group        = (s32) ((key >> 32) & 0xFFFF);
    Emitter *emitter = self->emitter;
    if (group == 0) {
        switch (id) {
            case 0xA:
                *(u8 *) out = self->f150;
                return 1;
            case 0x9:
                *(u8 *) out = 1;
                return 1;
            case 0xB:
                *(s32 *) out = self->f138;
                return 1;
            case 0xC:
                *(s32 *) out = self->f13C;
                return 1;
            case 0xD:
                CopyVec3((Vec3 *) out, &self->pos);
                if (self->f150 == 4) {
                    ((Vec3 *) out)->x = RadToDeg(((Vec3 *) out)->x);
                }
                return 1;
            case 0xE:
                *(u8 *) out = self->f151;
                return 1;
            case 0xF:
                CopyVec4((Vec4 *) out, &self->v118);
                return 1;
            case 0x10:
                CopyVec4((Vec4 *) out, &self->v128);
                return 1;
            case 0x11:
                *(s32 *) out = self->f104;
                return 1;
            case 0x5F:
                *(u8 *) out = self->f152;
                return 1;
            case 0x60:
                *(u8 *) out = self->f153;
                return 1;
            case 0x61:
                *(u8 *) out = self->f10B;
                return 1;
            case 0x48:
                *(u8 *) out = (self->flags & 0x1) ? 1 : 0;
                return 1;
            case 0x49:
                *(u8 *) out = (self->flags & 0x2) ? 1 : 0;
                return 1;
            case 0x4A:
                *(u8 *) out = (self->flags & 0x4) ? 1 : 0;
                return 1;
            case 0x4B:
                *(u8 *) out = (self->flags & 0x8) ? 1 : 0;
                return 1;
            case 0x4C:
                *(u8 *) out = (self->flags & 0x10) ? 1 : 0;
                return 1;
            case 0x4D:
                *(u8 *) out = (self->flags & 0x20) ? 1 : 0;
                return 1;
            case 0x4E:
                *(u8 *) out = (self->flags & 0x40) ? 1 : 0;
                return 1;
            case 0x4F:
                *(s32 *) out = self->f109 << 12;
                return 1;
        }
        if (emitter) {
            switch (id) {
                case 0x50:
                    *(u8 *) out = (emitter->flags & 0x1) ? 1 : 0;
                    return 1;
                case 0x51:
                    *(u8 *) out = (emitter->flags & 0x2) ? 1 : 0;
                    return 1;
                case 0x52:
                    *(u8 *) out = (emitter->flags & 0x4) ? 1 : 0;
                    return 1;
                case 0x53:
                    *(u8 *) out = (emitter->flags & 0x8) ? 1 : 0;
                    return 1;
                case 0x54:
                    *(s32 *) out = (u8) emitter->f18 << 12;
                    return 1;
                case 0x55:
                    *(s32 *) out = emitter->f10;
                    return 1;
                case 0x56:
                    *(s32 *) out = emitter->f14;
                    return 1;
                case 0x57:
                    *(u8 *) out = emitter->f77;
                    return 1;
                case 0x58:
                    *(s32 *) out = self->f148;
                    return 1;
                case 0x59:
                    *(s32 *) out = self->f14C;
                    return 1;
                case 0x5A:
                    *(s32 *) out = emitter->f64_;
                    return 1;
                case 0x5C:
                    *(u8 *) out = emitter->f76 ? 1 : 0;
                    return 1;
                case 0x5D:
                    *(s32 *) out = 0;
                    return 1;
                case 0x5B:
                    *(u8 *) out = emitter->f32_;
                    return 1;
                case 0x5E:
                    *(u8 *) out = self->owner->f10C;
                    return 1;
            }
        }
        if (self->a) {
            switch (id) {
                case 0x12:
                    *(u8 *) out = GetParamA_b30(self->a);
                    return 1;
                case 0x13:
                    *(u8 *) out = GetParamA_b31(self->a);
                    return 1;
                case 0x14:
                    CopyVec3((Vec3 *) out, GetParamA_v0(self->a));
                    ((Vec4 *) out)->w = 0x1000;
                    if (self->a->b30 == 2) {
                        ((Vec4 *) out)->x = RadToDeg(((Vec4 *) out)->x);
                        ((Vec4 *) out)->z = RadToDeg(((Vec4 *) out)->z);
                    }
                    return 1;
                case 0x16:
                    CopyVec3((Vec3 *) out, GetParamA_v1(self->a));
                    return 1;
                case 0x17:
                    CopyVec3((Vec3 *) out, GetParamA_v2(self->a));
                    return 1;
                case 0x18:
                    CopyVec3((Vec3 *) out, GetParamA_v3(self->a));
                    return 1;
            }
        }
        if (self->b) {
            switch (id) {
                case 0x19:
                    *(u8 *) out = GetParamB_b90(self->b);
                    return 1;
                case 0x1A:
                    *(u8 *) out = GetParamB_b91(self->b);
                    return 1;
                case 0x1B:
                    *(u8 *) out = GetParamB_b92(self->b);
                    return 1;
                case 0x1C:
                    *(u8 *) out = GetParamB_b93(self->b);
                    return 1;
                case 0x1D:
                    *(u8 *) out = GetParamB_b94(self->b);
                    return 1;
                case 0x1E:
                    *(u8 *) out = GetParamB_b95(self->b);
                    return 1;
                case 0x1F:
                    CopyVec3((Vec3 *) out, GetParamB_v0(self->b));
                    return 1;
                case 0x20:
                    CopyVec3((Vec3 *) out, GetParamB_v1(self->b));
                    return 1;
                case 0x21:
                    CopyVec3((Vec3 *) out, GetParamB_v2(self->b));
                    return 1;
                case 0x22:
                    CopyVec3((Vec3 *) out, GetParamB_v3(self->b));
                    return 1;
                case 0x23:
                    CopyVec3((Vec3 *) out, GetParamB_v4(self->b));
                    return 1;
                case 0x24:
                    CopyVec3((Vec3 *) out, GetParamB_v5(self->b));
                    return 1;
                case 0x25:
                    CopyVec3((Vec3 *) out, GetParamB_v6(self->b));
                    return 1;
                case 0x26:
                    CopyVec3((Vec3 *) out, GetParamB_v7(self->b));
                    return 1;
                case 0x27:
                    CopyVec3((Vec3 *) out, GetParamB_v8(self->b));
                    return 1;
                case 0x28:
                    CopyVec3((Vec3 *) out, GetParamB_v9(self->b));
                    return 1;
                case 0x29:
                    CopyVec3((Vec3 *) out, GetParamB_v10(self->b));
                    return 1;
                case 0x2A:
                    CopyVec3((Vec3 *) out, GetParamB_v11(self->b));
                    return 1;
            }
        }
        if (self->c) {
            switch (id) {
                case 0x2B:
                    *(u8 *) out = GetParamC_b30(self->c);
                    return 1;
                case 0x2C:
                    *(u8 *) out = GetParamC_b31(self->c);
                    return 1;
                case 0x2D:
                    CopyVec4((Vec4 *) out, GetParamC_v0(self->c));
                    return 1;
                case 0x2E:
                    CopyVec4((Vec4 *) out, GetParamC_v1(self->c));
                    return 1;
                case 0x2F:
                    CopyVec4((Vec4 *) out, GetParamC_v2(self->c));
                    return 1;
            }
        }
        if (self->d) {
            switch (id) {
                case 0x30:
                    *(u8 *) out = GetParamD_b50(self->d);
                    return 1;
                case 0x31:
                    *(u8 *) out = GetParamD_b51(self->d);
                    return 1;
                case 0x32:
                    *(u8 *) out = GetParamD_b52(self->d);
                    return 1;
                case 0x33:
                    *(u8 *) out = GetParamD_b53(self->d);
                    return 1;
                case 0x34:
                    *(u8 *) out = GetParamD_b54(self->d);
                    return 1;
                case 0x35:
                    *(u8 *) out = GetParamD_b55(self->d);
                    return 1;
                case 0x36:
                    CopyVec3((Vec3 *) out, GetParamD_v0(self->d));
                    return 1;
                case 0x37:
                    CopyVec3((Vec3 *) out, GetParamD_v1(self->d));
                    return 1;
                case 0x38:
                    CopyVec3((Vec3 *) out, GetParamD_v2(self->d));
                    return 1;
                case 0x39:
                    CopyVec3((Vec3 *) out, GetParamD_v3(self->d));
                    return 1;
                case 0x3A:
                    *(s32 *) out = GetParamD_w30(self->d);
                    return 1;
                case 0x3B:
                    *(s32 *) out = GetParamD_w34(self->d);
                    return 1;
                case 0x3C:
                    *(s32 *) out = GetParamD_w38(self->d);
                    return 1;
                case 0x3D:
                    *(s32 *) out = GetParamD_w3C(self->d);
                    return 1;
                case 0x3E:
                    *(s32 *) out = GetParamD_w40(self->d);
                    return 1;
                case 0x3F:
                    *(s32 *) out = GetParamD_w44(self->d);
                    return 1;
                case 0x40:
                    *(s32 *) out = GetParamD_w48(self->d);
                    return 1;
                case 0x41:
                    *(s32 *) out = GetParamD_w4C(self->d);
                    return 1;
                case 0x42:
                    *(s32 *) out = (u8) GetParamD_b56(self->d);
                    return 1;
                case 0x43:
                    *(s32 *) out = (u8) GetParamD_b57(self->d);
                    return 1;
                case 0x44:
                    *(s32 *) out = (u8) GetParamD_b58(self->d);
                    return 1;
                case 0x45:
                    *(s32 *) out = (u8) GetParamD_b59(self->d);
                    return 1;
                case 0x46:
                    *(u8 *) out = GetParamD_b5A(self->d) ? 1 : 0;
                    return 1;
                case 0x47:
                    *(u8 *) out = GetParamD_b5B(self->d) ? 1 : 0;
                    return 1;
            }
        }
    }
    return 0;
}
}
