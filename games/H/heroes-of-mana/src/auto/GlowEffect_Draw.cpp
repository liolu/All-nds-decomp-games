/* compiler: 2.0/sp1p5 -ipa file */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {}
    Fx(s32 a) {
        v = a;
    }
    Fx operator/(int o) const;
    Fx &operator+=(Fx o) {
        v += o.v;
        return *this;
    }
};

struct Vec3 {
    Fx x, y, z;
    Vec3() {}
    Vec3(Fx a, Fx b, Fx c) :
        x(a),
        y(b),
        z(c) {}
};
struct Color4 {
    u8 r, g, b, a;
    Color4() {}
    Color4(u8 a0, u8 b0, u8 c0, u8 d0) {
        r = a0;
        g = b0;
        b = c0;
        a = d0;
    }
    Color4(const Color4 &o) {
        r = o.r;
        g = o.g;
        b = o.b;
        a = o.a;
    }
};

struct Sprite {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void setColor(const Color4 &);
    virtual Color4 getColor();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void setPos(const Vec3 &);
    virtual Vec3 getPos();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void setScale(const Vec3 &);
    virtual Vec3 getScale();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void draw(void *);
};

struct GlowEffectParam {
    u8 unk_00[4];
    int stepCount;
    s32 scaleStep;
    u8 unk_0c[4];
    Color4 col;
    s32 count() const {
        return stepCount;
    }
};

struct GlowEffect {
    GlowEffectParam *param;
    Sprite *sprite;
    u8 unk_08[8];
};

extern "C" Fx Fx32_Mul(const Fx &a, Fx b);
extern "C" Fx Fx32_DivTo(const Fx &a, int b);
inline Fx Fx::operator/(int o) const {
    return Fx32_DivTo(*this, o);
}

extern "C" {
void GEngine_PushMatrix(void *);
void GEngine_PopMatrix(void *);
s32 Math_LerpInt(s32 a, s32 b, Fx c);

void GlowEffect_Draw(GlowEffect *glow, void *engine) {
    Vec3 pos    = glow->sprite->getPos();
    Vec3 scale  = glow->sprite->getScale();
    Color4 base = glow->sprite->getColor();
    Fx factor(0x10000);
    s32 red   = glow->param->col.r;
    s32 green = glow->param->col.g;
    s32 blue  = glow->param->col.b;
    s32 alpha = glow->param->col.a;
    s32 i;
    for (i = 0; i < glow->param->count(); i++) {
        factor += glow->param->scaleStep;
        s32 stepRed   = Math_LerpInt(base.r, red, Fx((i + 1) << 16) / glow->param->stepCount);
        s32 stepGreen = Math_LerpInt(base.g, green, Fx((i + 1) << 16) / glow->param->stepCount);
        s32 stepBlue  = Math_LerpInt(base.b, blue, Fx((i + 1) << 16) / glow->param->stepCount);
        s32 stepAlpha = Math_LerpInt(base.a, alpha, Fx((i + 1) << 16) / glow->param->stepCount);
        if (stepAlpha > 0) {
            GEngine_PushMatrix(engine);
            glow->sprite->setColor(Color4(stepRed, stepGreen, stepBlue, stepAlpha));
            glow->sprite->setScale(Vec3(Fx32_Mul(scale.x, factor), Fx32_Mul(scale.y, factor), Fx32_Mul(scale.z, factor)));
            glow->sprite->draw(engine);
            GEngine_PopMatrix(engine);
        }
    }
    glow->sprite->setColor(base);
    glow->sprite->setPos(pos);
    glow->sprite->setScale(scale);
}
}
