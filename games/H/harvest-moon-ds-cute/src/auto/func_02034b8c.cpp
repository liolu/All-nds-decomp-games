#include "m2c.h"
extern "C" {
extern s32 data_0216ffb0[], data_02169a94[], data_02169a68[], data_02169a84[], data_0216b734[], data_0216b750[];
void func_0202c994(void *);
void func_0201ecf0(void *);
void func_02013ecc(void *, s32, s32, s32, s32, s32);
}
struct Anim {
    u8 p[0x30];
    void *vt2;
    s16 a, b, c, d;
    s32 e;
};
static inline void initSpr(u8 *self, u32 off, s32 y) {
    Anim *p = (Anim *) (self + off);
    func_02013ecc(p, 5, 0, 0, 0x10, y);
    p->vt2                  = data_02169a94;
    p->a                    = -16;
    p->b                    = -12;
    p->c                    = 32;
    p->d                    = 24;
    p->e                    = 0;
    *(void **) (self + off) = data_02169a68;
    p->vt2                  = data_02169a84;
    *(void **) (self + off) = data_0216b734;
    p->vt2                  = data_0216b750;
}
static inline void initSpr2(u8 *self, u32 off, s32 y) {
    Anim *p = (Anim *) (self + off);
    func_02013ecc(p, 5, 0, 0, 0x10, y);
    p->vt2       = data_02169a94;
    p->a         = -16;
    p->b         = -12;
    p->c         = 32;
    p->d         = 24;
    p->e         = 0;
    *(void **) p = data_02169a68;
    p->vt2       = data_02169a84;
    *(void **) p = data_0216b734;
    p->vt2       = data_0216b750;
}
extern "C" {
u8 *func_02034b8c(u8 *self) {
    func_0202c994(self);
    *(void **) self         = data_0216ffb0;
    *(u8 *) (self + 0x5C68) = 1;
    *(u8 *) (self + 0x5C69) = 0;
    *(u8 *) (self + 0x5C6A) = 0;
    func_0201ecf0(self + 0x5C6C);
    initSpr(self, 0x5C78, 0x84);
    initSpr(self, 0x5CB8, 0x9C);
    initSpr2(self, 0x5CF8, 0xB4);
    return self;
}
}
