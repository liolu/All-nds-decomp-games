/* compiler: 2.0/sp2p2 */
/* thunkobj: keep func_0206c800 */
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
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    u8 pad04[0xEC - 4];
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
s32 func_0205e050(Object *self, u64 key, void *in);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}
static inline const Vec3 *GetPos(const Object *self) {
    return self->a != 0 ? &self->a->v[0] : 0;
}
static inline void SetXYZ(ParamA *p, s32 x, s32 y, s32 z) {
    if (p != 0) {
        p->v[0].x = x;
        p->v[0].y = y;
        p->v[0].z = z;
    }
}
static inline void SetParamA_v0(ParamA *p, const Vec3 *v) {
    if (p != 0) {
        p->v[0].x = v->x;
        p->v[0].y = v->y;
        p->v[0].z = v->z;
    }
}
static inline void SetParamA_b30(ParamA *p, u8 v) {
    if (p != 0) {
        p->b30 = v;
    }
}
static inline void SetParamA_b31(ParamA *p, u8 v) {
    if (p != 0) {
        p->b31 = v;
    }
}
static inline void SetParamA_v1(ParamA *p, const Vec3 *v) {
    if (p != 0) {
        p->v[1].x = v->x;
        p->v[1].y = v->y;
        p->v[1].z = v->z;
    }
}
static inline void SetParamA_v2(ParamA *p, const Vec3 *v) {
    if (p != 0) {
        p->v[2].x = v->x;
        p->v[2].y = v->y;
        p->v[2].z = v->z;
    }
}
static inline void SetParamA_v3(ParamA *p, const Vec3 *v) {
    if (p != 0) {
        p->v[3].x = v->x;
        p->v[3].y = v->y;
        p->v[3].z = v->z;
    }
}
static inline void SetParamB_b90(ParamB *p, u8 v) {
    if (p != 0) {
        p->b90 = v;
    }
}
static inline void SetParamB_b91(ParamB *p, u8 v) {
    if (p != 0) {
        p->b91 = v;
    }
}
static inline void SetParamB_b92(ParamB *p, u8 v) {
    if (p != 0) {
        p->b92 = v;
    }
}
static inline void SetParamB_b93(ParamB *p, u8 v) {
    if (p != 0) {
        p->b93 = v;
    }
}
static inline void SetParamB_b94(ParamB *p, u8 v) {
    if (p != 0) {
        p->b94 = v;
    }
}
static inline void SetParamB_b95(ParamB *p, u8 v) {
    if (p != 0) {
        p->b95 = v;
    }
}
static inline void SetParamB_v0(ParamB *p, const Vec3 *v) {
    if (p != 0) {
        p->v[0].x = v->x;
        p->v[0].y = v->y;
        p->v[0].z = v->z;
    }
}
static inline void SetParamB_v1(ParamB *p, const Vec3 *v) {
    if (p != 0) {
        p->v[1].x = v->x;
        p->v[1].y = v->y;
        p->v[1].z = v->z;
    }
}
static inline void SetParamB_v2(ParamB *p, const Vec3 *v) {
    if (p != 0) {
        p->v[2].x = v->x;
        p->v[2].y = v->y;
        p->v[2].z = v->z;
    }
}
static inline void SetParamB_v3(ParamB *p, const Vec3 *v) {
    if (p != 0) {
        p->v[3].x = v->x;
        p->v[3].y = v->y;
        p->v[3].z = v->z;
    }
}
static inline void SetParamB_v4(ParamB *p, const Vec3 *v) {
    if (p != 0) {
        p->v[4].x = v->x;
        p->v[4].y = v->y;
        p->v[4].z = v->z;
    }
}
static inline void SetParamB_v5(ParamB *p, const Vec3 *v) {
    if (p != 0) {
        p->v[5].x = v->x;
        p->v[5].y = v->y;
        p->v[5].z = v->z;
    }
}
static inline void SetParamB_v6(ParamB *p, const Vec3 *v) {
    if (p != 0) {
        p->v[6].x = v->x;
        p->v[6].y = v->y;
        p->v[6].z = v->z;
    }
}
static inline void SetParamB_v7(ParamB *p, const Vec3 *v) {
    if (p != 0) {
        p->v[7].x = v->x;
        p->v[7].y = v->y;
        p->v[7].z = v->z;
    }
}
static inline void SetParamB_v8(ParamB *p, const Vec3 *v) {
    if (p != 0) {
        p->v[8].x = v->x;
        p->v[8].y = v->y;
        p->v[8].z = v->z;
    }
}
static inline void SetParamB_v9(ParamB *p, const Vec3 *v) {
    if (p != 0) {
        p->v[9].x = v->x;
        p->v[9].y = v->y;
        p->v[9].z = v->z;
    }
}
static inline void SetParamB_v10(ParamB *p, const Vec3 *v) {
    if (p != 0) {
        p->v[10].x = v->x;
        p->v[10].y = v->y;
        p->v[10].z = v->z;
    }
}
static inline void SetParamB_v11(ParamB *p, const Vec3 *v) {
    if (p != 0) {
        p->v[11].x = v->x;
        p->v[11].y = v->y;
        p->v[11].z = v->z;
    }
}
static inline void SetParamC_b30(ParamC *p, u8 v) {
    if (p != 0) {
        p->b30 = v;
    }
}
static inline void SetParamC_b31(ParamC *p, u8 v) {
    if (p != 0) {
        p->b31 = v;
    }
}
static inline void SetParamC_v0(ParamC *p, const Vec4 *v) {
    if (p != 0) {
        p->v[0].x = v->x;
        p->v[0].y = v->y;
        p->v[0].z = v->z;
        p->v[0].w = v->w;
    }
}
static inline void SetParamC_v1(ParamC *p, const Vec4 *v) {
    if (p != 0) {
        p->v[1].x = v->x;
        p->v[1].y = v->y;
        p->v[1].z = v->z;
        p->v[1].w = v->w;
    }
}
static inline void SetParamC_v2(ParamC *p, const Vec4 *v) {
    if (p != 0) {
        p->v[2].x = v->x;
        p->v[2].y = v->y;
        p->v[2].z = v->z;
        p->v[2].w = v->w;
    }
}
static inline void SetParamD_b50(ParamD *p, u8 v) {
    if (p != 0) {
        p->b50 = v;
    }
}
static inline void SetParamD_b51(ParamD *p, u8 v) {
    if (p != 0) {
        p->b51 = v;
    }
}
static inline void SetParamD_b52(ParamD *p, u8 v) {
    if (p != 0) {
        p->b52 = v;
    }
}
static inline void SetParamD_b53(ParamD *p, u8 v) {
    if (p != 0) {
        p->b53 = v;
    }
}
static inline void SetParamD_b54(ParamD *p, u8 v) {
    if (p != 0) {
        p->b54 = v;
    }
}
static inline void SetParamD_b55(ParamD *p, u8 v) {
    if (p != 0) {
        p->b55 = v;
    }
}
static inline void SetParamD_v0(ParamD *p, const Vec3 *v) {
    if (p != 0) {
        p->v[0].x = v->x;
        p->v[0].y = v->y;
        p->v[0].z = v->z;
    }
}
static inline void SetParamD_v1(ParamD *p, const Vec3 *v) {
    if (p != 0) {
        p->v[1].x = v->x;
        p->v[1].y = v->y;
        p->v[1].z = v->z;
    }
}
static inline void SetParamD_v2(ParamD *p, const Vec3 *v) {
    if (p != 0) {
        p->v[2].x = v->x;
        p->v[2].y = v->y;
        p->v[2].z = v->z;
    }
}
static inline void SetParamD_v3(ParamD *p, const Vec3 *v) {
    if (p != 0) {
        p->v[3].x = v->x;
        p->v[3].y = v->y;
        p->v[3].z = v->z;
    }
}
static inline void SetParamD_w30(ParamD *p, s32 v) {
    if (p != 0) {
        p->w30 = v;
    }
}
static inline void SetParamD_w34(ParamD *p, s32 v) {
    if (p != 0) {
        p->w34 = v;
    }
}
static inline void SetParamD_w38(ParamD *p, s32 v) {
    if (p != 0) {
        p->w38 = v;
    }
}
static inline void SetParamD_w3C(ParamD *p, s32 v) {
    if (p != 0) {
        p->w3C = v;
    }
}
static inline void SetParamD_w40(ParamD *p, s32 v) {
    if (p != 0) {
        p->w40 = v;
    }
}
static inline void SetParamD_w44(ParamD *p, s32 v) {
    if (p != 0) {
        p->w44 = v;
    }
}
static inline void SetParamD_w48(ParamD *p, s32 v) {
    if (p != 0) {
        p->w48 = v;
    }
}
static inline void SetParamD_w4C(ParamD *p, s32 v) {
    if (p != 0) {
        p->w4C = v;
    }
}
static inline void SetParamD_b56(ParamD *p, u8 v) {
    if (p != 0) {
        p->b56 = v;
    }
}
static inline void SetParamD_b57(ParamD *p, u8 v) {
    if (p != 0) {
        p->b57 = v;
    }
}
static inline void SetParamD_b58(ParamD *p, u8 v) {
    if (p != 0) {
        p->b58 = v;
    }
}
static inline void SetParamD_b59(ParamD *p, u8 v) {
    if (p != 0) {
        p->b59 = v;
    }
}
static inline void SetParamD_b5A(ParamD *p, u8 v) {
    if (p != 0) {
        p->b5A = v;
    }
}
static inline void SetParamD_b5B(ParamD *p, u8 v) {
    if (p != 0) {
        p->b5B = v;
    }
}
static inline void CopyVec3(Vec3 *dst, const Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

s32 func_0206c800(Object *self, u64 key, void *in) {
    if (func_0205e050(self, key, in) != 0) {
        return 1;
    }
    s32 id           = (u16) key;
    s32 group        = (s32) ((key >> 32) & 0xFFFF);
    Emitter *emitter = self->emitter;
    if (group == 0) {
        switch (id) {
            case 0xA: {
                u8 mode = *(u8 *) in;
                if (mode != 11 && mode != 12) {
                    self->f150 = mode;
                }
                return 1;
            }
            case 0x9:
                self->v32();
                return 1;
            case 0xB:
                self->f138 = *(s32 *) in;
                return 1;
            case 0xC:
                self->f13C = *(s32 *) in;
                return 1;
            case 0xD: {
                if (self->f150 != 4) {
                    CopyVec3(&self->pos, (Vec3 *) in);
                } else {
                    s32 t[3]  = {self->pos.x, ((Vec3 *) in)->y, ((Vec3 *) in)->z};
                    self->pos = *(Vec3 *) &t;
                }
                return 1;
            }
            case 0x62:
                if (self->f150 == 4) {
                    self->pos.x = *(s32 *) in;
                }
                return 1;
            case 0xE:
                self->f151 = *(u8 *) in;
                return 1;
            case 0xF:
                self->v118.x = ((Vec4 *) in)->x;
                self->v118.y = ((Vec4 *) in)->y;
                self->v118.z = ((Vec4 *) in)->z;
                self->v118.w = ((Vec4 *) in)->w;
                return 1;
            case 0x10:
                self->v128.x = ((Vec4 *) in)->x;
                self->v128.y = ((Vec4 *) in)->y;
                self->v128.z = ((Vec4 *) in)->z;
                self->v128.w = ((Vec4 *) in)->w;
                return 1;
            case 0x11:
                self->f104 = *(s32 *) in;
                return 1;
            case 0x5F:
                self->f152 = *(u8 *) in;
                return 1;
            case 0x60:
                self->f153 = *(u8 *) in;
                return 1;
            case 0x61:
                self->f10B = *(u8 *) in;
                return 1;
            case 0x48:
                if (*(u8 *) in) {
                    self->flags |= 0x1;
                } else {
                    self->flags &= ~0x1;
                }
                return 1;
            case 0x49:
                if (*(u8 *) in) {
                    self->flags |= 0x2;
                } else {
                    self->flags &= ~0x2;
                }
                return 1;
            case 0x4A:
                if (*(u8 *) in) {
                    self->flags |= 0x4;
                } else {
                    self->flags &= ~0x4;
                }
                return 1;
            case 0x4B:
                if (*(u8 *) in) {
                    self->flags |= 0x8;
                } else {
                    self->flags &= ~0x8;
                }
                return 1;
            case 0x4C:
                if (*(u8 *) in) {
                    self->flags |= 0x10;
                } else {
                    self->flags &= ~0x10;
                }
                return 1;
            case 0x4D:
                if (*(u8 *) in) {
                    self->flags |= 0x20;
                } else {
                    self->flags &= ~0x20;
                }
                return 1;
            case 0x4E:
                if (*(u8 *) in) {
                    self->flags |= 0x40;
                } else {
                    self->flags &= ~0x40;
                }
                return 1;
            case 0x4F:
                self->f109 = *(u32 *) in >> 12;
                return 1;
            case 0x5E:
                if (self->owner != 0) {
                    self->owner->f10C = *(u8 *) in;
                    return 1;
                }
                break;
        }
        if (emitter) {
            switch (id) {
                case 0x50:
                    if (*(u8 *) in) {
                        emitter->flags |= 0x1;
                    } else {
                        emitter->flags &= ~0x1;
                    }
                    return 1;
                case 0x51:
                    if (*(u8 *) in) {
                        emitter->flags |= 0x2;
                    } else {
                        emitter->flags &= ~0x2;
                    }
                    return 1;
                case 0x52:
                    if (*(u8 *) in) {
                        emitter->flags |= 0x4;
                    } else {
                        emitter->flags &= ~0x4;
                    }
                    return 1;
                case 0x53:
                    if (*(u8 *) in) {
                        emitter->flags |= 0x8;
                    } else {
                        emitter->flags &= ~0x8;
                    }
                    return 1;
                case 0x54:
                    emitter->f18 = (u8) (*(u32 *) in >> 12);
                    return 1;
                case 0x55:
                    emitter->f10 = *(s32 *) in;
                    return 1;
                case 0x56:
                    emitter->f14 = *(s32 *) in;
                    return 1;
                case 0x57:
                    emitter->f77 = *(u8 *) in;
                    return 1;
                case 0x58:
                    self->f148 = *(s32 *) in;
                    if (emitter->f77 != 2) {
                        emitter->f94 = self->f148;
                    }
                    return 1;
                case 0x59:
                    self->f14C = *(s32 *) in;
                    if (emitter->f77 == 2) {
                        emitter->f94 = FxMul(self->f14C, self->f14C);
                    }
                    return 1;
                case 0x5A:
                    emitter->f64_ = *(s32 *) in;
                    return 1;
                case 0x5C:
                    emitter->f76 = *(u8 *) in;
                    return 1;
                case 0x5B:
                    emitter->f32_ = *(u8 *) in;
                    return 1;
            }
        }
        if (self->a) {
            switch (id) {
                case 0x12:
                    SetParamA_b30(self->a, *(u8 *) in);
                    return 1;
                case 0x13:
                    SetParamA_b31(self->a, *(u8 *) in);
                    return 1;
                case 0x14:
                    if (self->a->b30 != 2) {
                        SetParamA_v0(self->a, (Vec3 *) in);
                    } else {
                        const Vec3 *cur = GetPos(self);
                        s32 x           = cur->x;
                        s32 z           = cur->z;
                        s32 y           = ((Vec3 *) in)->y;
                        SetXYZ(self->a, x, y, z);
                    }
                    return 1;
                case 0x15:
                    if (self->a->b30 == 2) {
                        self->a->v[0].x = ((Vec3 *) in)->x;
                        self->a->v[0].z = ((Vec3 *) in)->z;
                    }
                    return 1;
                case 0x16:
                    SetParamA_v1(self->a, (Vec3 *) in);
                    return 1;
                case 0x17:
                    SetParamA_v2(self->a, (Vec3 *) in);
                    return 1;
                case 0x18:
                    SetParamA_v3(self->a, (Vec3 *) in);
                    return 1;
            }
        }
        if (self->b) {
            switch (id) {
                case 0x19:
                    SetParamB_b90(self->b, *(u8 *) in);
                    return 1;
                case 0x1A:
                    SetParamB_b91(self->b, *(u8 *) in);
                    return 1;
                case 0x1B:
                    SetParamB_b92(self->b, *(u8 *) in);
                    return 1;
                case 0x1C:
                    SetParamB_b93(self->b, *(u8 *) in);
                    return 1;
                case 0x1D:
                    SetParamB_b94(self->b, *(u8 *) in);
                    return 1;
                case 0x1E:
                    SetParamB_b95(self->b, *(u8 *) in);
                    return 1;
                case 0x1F:
                    SetParamB_v0(self->b, (Vec3 *) in);
                    return 1;
                case 0x20:
                    SetParamB_v1(self->b, (Vec3 *) in);
                    return 1;
                case 0x21:
                    SetParamB_v2(self->b, (Vec3 *) in);
                    return 1;
                case 0x22:
                    SetParamB_v3(self->b, (Vec3 *) in);
                    return 1;
                case 0x23:
                    SetParamB_v4(self->b, (Vec3 *) in);
                    return 1;
                case 0x24:
                    SetParamB_v5(self->b, (Vec3 *) in);
                    return 1;
                case 0x25:
                    SetParamB_v6(self->b, (Vec3 *) in);
                    return 1;
                case 0x26:
                    SetParamB_v7(self->b, (Vec3 *) in);
                    return 1;
                case 0x27:
                    SetParamB_v8(self->b, (Vec3 *) in);
                    return 1;
                case 0x28:
                    SetParamB_v9(self->b, (Vec3 *) in);
                    return 1;
                case 0x29:
                    SetParamB_v10(self->b, (Vec3 *) in);
                    return 1;
                case 0x2A:
                    SetParamB_v11(self->b, (Vec3 *) in);
                    return 1;
            }
        }
        if (self->c) {
            switch (id) {
                case 0x2B:
                    SetParamC_b30(self->c, *(u8 *) in);
                    return 1;
                case 0x2C:
                    SetParamC_b31(self->c, *(u8 *) in);
                    return 1;
                case 0x2D:
                    SetParamC_v0(self->c, (Vec4 *) in);
                    return 1;
                case 0x2E:
                    SetParamC_v1(self->c, (Vec4 *) in);
                    return 1;
                case 0x2F:
                    SetParamC_v2(self->c, (Vec4 *) in);
                    return 1;
            }
        }
        if (self->d) {
            switch (id) {
                case 0x30:
                    SetParamD_b50(self->d, *(u8 *) in);
                    return 1;
                case 0x31:
                    SetParamD_b51(self->d, *(u8 *) in);
                    return 1;
                case 0x32:
                    SetParamD_b52(self->d, *(u8 *) in);
                    return 1;
                case 0x33:
                    SetParamD_b53(self->d, *(u8 *) in);
                    return 1;
                case 0x34:
                    SetParamD_b54(self->d, *(u8 *) in);
                    return 1;
                case 0x35:
                    SetParamD_b55(self->d, *(u8 *) in);
                    return 1;
                case 0x36:
                    SetParamD_v0(self->d, (Vec3 *) in);
                    return 1;
                case 0x37:
                    SetParamD_v1(self->d, (Vec3 *) in);
                    return 1;
                case 0x38:
                    SetParamD_v2(self->d, (Vec3 *) in);
                    return 1;
                case 0x39:
                    SetParamD_v3(self->d, (Vec3 *) in);
                    return 1;
                case 0x3A:
                    SetParamD_w30(self->d, *(s32 *) in);
                    return 1;
                case 0x3B:
                    SetParamD_w34(self->d, *(s32 *) in);
                    return 1;
                case 0x3C:
                    SetParamD_w38(self->d, *(s32 *) in);
                    return 1;
                case 0x3D:
                    SetParamD_w3C(self->d, *(s32 *) in);
                    return 1;
                case 0x3E:
                    SetParamD_w40(self->d, *(s32 *) in);
                    return 1;
                case 0x3F:
                    SetParamD_w44(self->d, *(s32 *) in);
                    return 1;
                case 0x40:
                    SetParamD_w48(self->d, *(s32 *) in);
                    return 1;
                case 0x41:
                    SetParamD_w4C(self->d, *(s32 *) in);
                    return 1;
                case 0x42:
                    SetParamD_b56(self->d, *(s32 *) in);
                    return 1;
                case 0x43:
                    SetParamD_b57(self->d, *(s32 *) in);
                    return 1;
                case 0x44:
                    SetParamD_b58(self->d, *(s32 *) in);
                    return 1;
                case 0x45:
                    SetParamD_b59(self->d, *(s32 *) in);
                    return 1;
                case 0x46:
                    SetParamD_b5A(self->d, *(u8 *) in);
                    return 1;
                case 0x47:
                    SetParamD_b5B(self->d, *(u8 *) in);
                    return 1;
            }
        }
    }
    return 0;
}
}
