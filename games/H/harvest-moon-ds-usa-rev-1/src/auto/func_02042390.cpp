#include "m2c.h"
extern "C" {
extern s32 data_0218a3a4[], data_0217f424[], data_0217f3f8[], data_0217f414[], data_02181ee8[], data_02181f04[];
void func_020354a0(void *);
void func_02025050(void *);
void func_0201816c(void *, s32, s32, s32, s32, s32);
}
struct Anim {
    u8 p[0x30];
    void *vt2;
    s16 a, b, c, d;
    s32 e;
};
static inline void initSpr(u8 *self, u32 off, s32 y) {
    Anim *p = (Anim *) (self + off);
    func_0201816c(p, 5, 0, 0, 0x10, y);
    p->vt2                  = data_0217f424;
    p->a                    = -16;
    p->b                    = -12;
    p->c                    = 32;
    p->d                    = 24;
    p->e                    = 0;
    *(void **) (self + off) = data_0217f3f8;
    p->vt2                  = data_0217f414;
    *(void **) (self + off) = data_02181ee8;
    p->vt2                  = data_02181f04;
}
static inline void initSpr2(u8 *self, u32 off, s32 y) {
    Anim *p = (Anim *) (self + off);
    func_0201816c(p, 5, 0, 0, 0x10, y);
    p->vt2       = data_0217f424;
    p->a         = -16;
    p->b         = -12;
    p->c         = 32;
    p->d         = 24;
    p->e         = 0;
    *(void **) p = data_0217f3f8;
    p->vt2       = data_0217f414;
    *(void **) p = data_02181ee8;
    p->vt2       = data_02181f04;
}
extern "C" {
u8 *func_02042390(u8 *self) {
    func_020354a0(self);
    *(void **) self         = data_0218a3a4;
    *(u8 *) (self + 0x5C68) = 1;
    *(u8 *) (self + 0x5C69) = 0;
    *(u8 *) (self + 0x5C6A) = 0;
    func_02025050(self + 0x5C6C);
    initSpr(self, 0x5C78, 0x84);
    initSpr(self, 0x5CB8, 0x9C);
    initSpr2(self, 0x5CF8, 0xB4);
    return self;
}
}
