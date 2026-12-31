/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
} Vec2;

typedef struct {
    Vec2 pos;
    Vec2 size;
    u8 pad_10[4];
    s32 dir;
    u8 pad_18[0x10];
    void (*draw)(void);
    void (*erase)(void);
    u8 pad_30[4];
    void (*hit)(void);
} Obj;

void func_0201af88(Obj *self);
void func_0203b454(void);
void func_0203b4cc(void);
void func_0203b544(void);
void func_0203b5b8(void);
void func_0203b630(void);
void func_0203b6a8(void);
void func_0203b71c(void);
void func_0203b754(void);
void func_0203b78c(void);
void func_0203b7c4(void);
void func_0203b7fc(void);
void func_0203b834(void);
void func_0203b97c(void);
extern Vec2 data_0209207c;

static inline void SetVec2(Vec2 *v, s32 x, s32 y) {
    s32 *p = (s32 *) v;
    p[0] = x;
    p[1] = y;
}

void func_0203bb84(void *mgr, Obj *self, s32 type, s32 sub) {
    func_0201af88(self);
    self->size.x = 0x100000;
    self->size.y = 0xC0000;
    switch (type) {
    case 0: {
        Vec2 v;
        SetVec2(&v, 0, 0);
        self->pos.x = v.x;
        self->pos.y = v.y;
        if (sub == 0) {
            self->draw = func_0203b454;
            self->erase = func_0203b71c;
        } else {
            self->draw = func_0203b5b8;
            self->erase = func_0203b7c4;
        }
        self->hit = func_0203b97c;
        self->dir = 1;
        break;
    }
    case 1: {
        Vec2 v;
        v = data_0209207c;
        self->pos.x = v.x;
        self->pos.y = v.y;
        if (sub == 0) {
            self->draw = func_0203b4cc;
            self->erase = func_0203b754;
        } else {
            self->draw = func_0203b630;
            self->erase = func_0203b7fc;
        }
        self->hit = func_0203b97c;
        self->dir = 2;
        break;
    }
    case 2: {
        Vec2 v;
        SetVec2(&v, 0, 0);
        self->pos.x = v.x;
        self->pos.y = v.y;
        if (sub == 0) {
            self->draw = func_0203b544;
            self->erase = func_0203b78c;
        } else {
            self->draw = func_0203b6a8;
            self->erase = func_0203b834;
        }
        self->hit = func_0203b97c;
        self->dir = 0;
        break;
    }
    case 3:
    case 4:
        break;
    }
}
