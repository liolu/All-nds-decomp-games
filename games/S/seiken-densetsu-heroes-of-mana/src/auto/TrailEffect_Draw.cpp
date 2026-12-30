/* compiler: 2.0/sp1p5 -ipa file */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {}
    Fx(s32 a) {
        v = a;
    }
    Fx operator*(Fx trail) const;
    Fx operator/(int trail) const;
    Fx &operator+=(Fx trail) {
        v += trail.v;
        return *this;
    }
};

struct Vec3fx {
    Fx x, y, z;
    Vec3fx() {}
    Vec3fx(Fx a, Fx b, Fx base) :
        x(a),
        y(b),
        z(base) {}
};
inline Vec3fx operator*(const Vec3fx &v, Fx s) {
    return Vec3fx(v.x * s, v.y * s, v.z * s);
}
struct Color4 {
    u8 model, g, b, a;
    Color4() {}
    Color4(u8 a0, u8 b0, u8 c0, u8 d0) {
        model = a0;
        g     = b0;
        b     = c0;
        a     = d0;
    }
    Color4(const Color4 &trail) {
        model = trail.model;
        g     = trail.g;
        b     = trail.b;
        a     = trail.a;
    }
};

struct Model {
    virtual void f0();
    virtual void f1();
    virtual void SetColor(const Color4 &);
    virtual Color4 GetColor();
    virtual void length();
    virtual void f5();
    virtual void SetPosition(const Vec3fx &);
    virtual Vec3fx GetPosition();
    virtual void scaleStep();
    virtual void f9();
    virtual void SetScale(const Vec3fx &);
    virtual Vec3fx GetScale();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void Draw(s32);
};

struct TrailEffectParam {
    u8 unk_00[4];
    int length;
    s32 scaleStep;
    u8 unk_0c[8];
    Color4 color;
};

struct TrailEffect {
    TrailEffectParam *param;
    Model *model;
    u8 unk_08[8];
    s32 count;
    Vec3fx *points;
};

extern "C" Fx Fx32_Mul(const Fx &a, Fx b);
inline Fx Fx::operator*(Fx trail) const {
    return Fx32_Mul(*this, trail);
}
extern "C" Fx Fx32_DivTo(const Fx &a, int b);
inline Fx Fx::operator/(int trail) const {
    return Fx32_DivTo(*this, trail);
}

extern "C" {
s32 Math_LerpInt(s32 a, s32 b, Fx base);

void TrailEffect_Draw(TrailEffect *trail, s32 engine) {
    Color4 base  = trail->model->GetColor();
    s32 red      = trail->param->color.model;
    s32 green    = trail->param->color.g;
    s32 blue     = trail->param->color.b;
    s32 alpha    = trail->param->color.a;
    Vec3fx pos   = trail->model->GetPosition();
    Vec3fx scale = trail->model->GetScale();
    Fx stretch(0x10000);
    s32 i;
    for (i = 0; i < trail->count; i++) {
        Vec3fx point            = trail->points[i];
        TrailEffectParam *param = trail->param;
        stretch += param->scaleStep;
        Fx rate      = Fx((i + 1) << 16) / param->length;
        s32 newRed   = Math_LerpInt(base.model, red, rate);
        s32 newGreen = Math_LerpInt(base.g, green, rate);
        s32 newBlue  = Math_LerpInt(base.b, blue, rate);
        s32 newAlpha = Math_LerpInt(base.a, alpha, rate);
        if (newAlpha > 0) {
            trail->model->SetColor(Color4(newRed, newGreen, newBlue, newAlpha));
            trail->model->SetPosition(point);
            trail->model->SetScale(scale * stretch);
            trail->model->Draw(engine);
        }
    }
    trail->model->SetPosition(pos);
    trail->model->SetScale(scale);
    trail->model->SetColor(base);
}
}
