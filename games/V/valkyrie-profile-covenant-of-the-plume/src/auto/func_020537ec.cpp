/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec3 {
    s32 x, y, z;
};

struct Vec4 {
    s32 x, y, z, w;
};

struct Target {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual s32 Get(u64 key, void *out);
    virtual s32 Set(u64 key, const void *value);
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
    virtual void SetPosition(const Vec3 &position);
    u8 unk_04[0x20];
    Vec3 position;
};

struct Config {
    u8 unk_00[0xC];
    s32 amplitude;
    s32 decay;
    u8 unk_14[4];
    u16 count;
    u16 id;
    u8 type;
    u8 unk_1D;
    u8 group;
    u8 property;
};

struct Owner {
    u8 unk_00[0x10];
    Config *config;
};

struct Shake {
    s32 unk_00;
    Owner *owner;
    s32 unk_08;
    s32 seed;
    Vec4 base;
};

struct Context {
    u64 key;
    Target *target;
};

extern "C" {
void func_0204ed1c(s32 seed);
s32 func_0204ee7c(void);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void Vec4_Add(Vec4 *v, s32 d) {
    v->x += d;
    v->y += d;
    v->z += d;
}
static inline void Vec4_Set(Vec4 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

void func_020537ec(Shake *self, s32 arg1, Context *ctx) {
    Config *config = self->owner->config;
    Target *target = ctx->target;
    s32 count;
    s32 amplitude;
    s32 offset;
    s32 i;
    Vec4 v;
    s32 value;

    if (target == 0) {
        return;
    }
    count     = config->count;
    amplitude = config->amplitude;
    offset    = 0;
    func_0204ed1c(self->seed);
    value = self->seed = func_0204ee7c();
    for (i = 0; i < count; i++) {
        offset += (amplitude * ((value & 0xFFF) - 0x800)) >> 12;
        amplitude = FxMul(amplitude, config->decay);
        value     = func_0204ee7c();
    }
    ctx->key = (u32) (config->id | (config->group << 16));
    switch (config->type) {
        case 0:
        case 1:
        case 2:
        case 3:
            switch (config->property) {
                case 0:
                case 9: {
                    target->Get(ctx->key, &v);
                    Vec3 p;
                    p.x = v.x;
                    p.y = v.y;
                    p.z = v.z;
                    p.x = self->base.x + offset;
                    target->Set(ctx->key, &p);
                    return;
                }
                case 1:
                case 10: {
                    target->Get(ctx->key, &v);
                    Vec3 p;
                    p.x = v.x;
                    p.y = v.y;
                    p.z = v.z;
                    p.y = self->base.x + offset;
                    target->Set(ctx->key, &p);
                    return;
                }
                case 2:
                case 11: {
                    target->Get(ctx->key, &v);
                    Vec3 p;
                    p.x = v.x;
                    p.y = v.y;
                    p.z = v.z;
                    p.z = self->base.x + offset;
                    target->Set(ctx->key, &p);
                    return;
                }
                case 4: {
                    Vec3 p;
                    p.x = target->position.x;
                    p.y = target->position.y;
                    p.z = target->position.z;
                    p.x = self->base.x + offset;
                    target->SetPosition(p);
                    return;
                }
                case 5: {
                    Vec3 p;
                    p.x = target->position.x;
                    p.y = target->position.y;
                    p.z = target->position.z;
                    p.y = self->base.x + offset;
                    target->SetPosition(p);
                    return;
                }
                case 6: {
                    Vec3 p;
                    p.x = target->position.x;
                    p.y = target->position.y;
                    p.z = target->position.z;
                    p.z = self->base.x + offset;
                    target->SetPosition(p);
                    return;
                }
                case 3:
                case 7:
                case 8:
                default: {
                    s32 p;
                    target->Get(ctx->key, &p);
                    p = self->base.x * offset;
                    target->Set(ctx->key, &p);
                    return;
                }
            }
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15: {
            target->Get(ctx->key, &v);
            v = self->base;
            v.x += offset;
            v.y += offset;
            v.z += offset;
            target->Set(ctx->key, &v);
            break;
        }
        case 16:
        case 17:
        case 18:
            break;
    }
}
}
