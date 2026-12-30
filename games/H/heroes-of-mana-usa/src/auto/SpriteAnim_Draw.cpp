/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern "C" s32 _dfix(double); // double to int

// 16.16 fixed point
struct Fx {
    s32 v;
    Fx() {
        v = 0;
    }
    Fx(int a) {
        v = a;
    }
    Fx(double d) {
        v = _dfix(65536.0 * d);
    }
};

struct Vec3fx {
    Fx x, y, z;
    Vec3fx() {}
    Vec3fx(Fx a, Fx b, Fx c) {
        x = a;
        y = b;
        z = c;
    }
    Vec3fx(double a, double b, int c) {
        x = Fx(a);
        y = Fx(b);
        z = Fx(c);
    }
};

struct DrawStep {
    u8 unk_0[4];
    s16 rotX;
    s16 rotY;
    s16 offsetZ;
    s16 scaleX;
    s16 scaleY;
};

struct SpriteCell {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void Draw(const Vec3fx &rot, const Vec3fx &pos, const Vec3fx &scale, s32 *color, s32 drawParam);
};

struct SpriteAnim {
    virtual void Destruct();
    virtual void Delete();
    virtual void SetVisible();
    virtual void SetAnim();
    virtual void SetFrame();
    virtual void SetSpeed();
    virtual void SetFlagBit1();
    virtual void SetPosition();
    virtual void SetRotation();
    virtual void SetScale();
    virtual void SetColor();
    virtual void SetDrawParam();
    virtual s32 IsVisible();
    u8 unk_4[0x40];
    Vec3fx pos;
    Vec3fx rot;
    Vec3fx scale;
    s32 color;
    s32 flags;
    DrawStep *step;
    s32 drawParam;
    SpriteCell *cell;
};

extern "C" {
void GEngine_PushMatrix(void *);
void GEngine_PopMatrix(void *);
void GEngine_Translate(void *, s32, s32, s32);
void GEngine_RotateX(void *, s32);
void GEngine_RotateY(void *, s32);
void GEngine_RotateZ(void *, s32);
void GEngine_Scale(void *, s32, s32, s32);
void SpriteAnim_Draw(SpriteAnim *anim, void *engine);
}

void SpriteAnim_Draw(SpriteAnim *anim, void *engine) {
    if (anim->IsVisible() != 1) {
        return;
    }
    if (anim->cell == 0) {
        return;
    }
    GEngine_PushMatrix(engine);
    GEngine_Translate(engine, anim->pos.x.v, anim->pos.y.v, anim->pos.z.v);
    GEngine_RotateX(engine, anim->rot.x.v);
    GEngine_RotateY(engine, anim->rot.y.v);
    GEngine_RotateZ(engine, anim->rot.z.v);
    GEngine_Scale(engine, anim->scale.x.v, anim->scale.y.v, anim->scale.z.v);
    anim->cell->Draw(Vec3fx(anim->step->rotX, anim->step->rotY, 0), Vec3fx(Fx(0), Fx(0), Fx(anim->step->offsetZ << 16)),
                     Vec3fx(Fx(anim->step->scaleX << 8), Fx(anim->step->scaleY << 8), Fx(0x10000)), &anim->color,
                     anim->drawParam);
    GEngine_PopMatrix(engine);
}
