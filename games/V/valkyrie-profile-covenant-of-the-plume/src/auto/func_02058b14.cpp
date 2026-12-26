/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
void func_02024314(s32, s32, s32);
void func_02024410(s32, s32, s32);
void func_02024564(s32, s32);
extern s16 data_0208ee10[];
typedef struct {
    u8 unk_00[0x24];
    u8 mode;
} Info;
}
struct Child {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void draw();
};
struct Sprite {
    u8 unk_00[0x20];
    Info *info;
    Child *child;
    u8 unk_28[0x18];
    s32 x;
    s32 y;
    s32 scaleX;
    s32 scaleY;
    u16 angle;
    u8 unk_52[6];
    s32 depth;
    u8 unk_5C[3];
    u8 flipX : 1;
    u8 flipY : 1;
};
static inline s16 SinIdx(int i) {
    return data_0208ee10[(i >> 4) * 2];
}
static inline s16 CosIdx(int i) {
    return data_0208ee10[(i >> 4) * 2 + 1];
}
static inline int IsUnit(s32 v) {
    int r = 1;
    if (v != 0x1000 && v != -0x1000) {
        r = 0;
    }
    return r;
}
static inline int IsUnitScale(Sprite *s) {
    int r = 0;
    if (IsUnit(s->scaleX) && IsUnit(s->scaleY)) {
        r = 1;
    }
    return r;
}
static inline int IsPlain(Sprite *s) {
    int r = 0;
    if (IsUnitScale(s) && s->angle == 0) {
        r = 1;
    }
    return r;
}
extern "C" void func_02058b14(Sprite *self) {
    if (self->depth < 0 || self->depth > 0x7FFF) {
        return;
    }
    func_02024314(self->x, self->y, 0x1000 - self->depth);
    if (self->info->mode != 0 || !IsPlain(self)) {
        func_02024410(self->flipX && self->scaleX > 0 ? -self->scaleX : self->scaleX,
                      self->flipY && self->scaleY > 0 ? -self->scaleY : self->scaleY, 0x1000);
        func_02024564(SinIdx(self->angle), CosIdx(self->angle));
    }
    if (self->child) {
        self->child->draw();
    }
}
