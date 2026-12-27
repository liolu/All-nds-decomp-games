#include "m2c.h"
extern "C" {
extern s32 data_0217f124[], data_021749f4[], data_021749c8[], data_021749e4[], data_0217780c[], data_02177828[];
void func_020362c4(void *);
void func_02025d1c(void *);
void func_02018d60(void *, s32, s32, s32, s32, s32);
}
struct Anim {
    u8 p[0x30];
    void *vt2;
    s16 a, b, c, d;
    s32 e;
};
static inline void initSpr(u8 *self, u32 off, s32 y) {
    Anim *p = (Anim *) (self + off);
    func_02018d60(p, 5, 0, 0, 0x10, y);
    p->vt2                  = data_021749f4;
    p->a                    = -16;
    p->b                    = -12;
    p->c                    = 32;
    p->d                    = 24;
    p->e                    = 0;
    *(void **) (self + off) = data_021749c8;
    p->vt2                  = data_021749e4;
    *(void **) (self + off) = data_0217780c;
    p->vt2                  = data_02177828;
}
static inline void initSpr2(u8 *self, u32 off, s32 y) {
    Anim *p = (Anim *) (self + off);
    func_02018d60(p, 5, 0, 0, 0x10, y);
    p->vt2       = data_021749f4;
    p->a         = -16;
    p->b         = -12;
    p->c         = 32;
    p->d         = 24;
    p->e         = 0;
    *(void **) p = data_021749c8;
    p->vt2       = data_021749e4;
    *(void **) p = data_0217780c;
    p->vt2       = data_02177828;
}
extern "C" {
u8 *func_020433e0(u8 *self) {
    func_020362c4(self);
    *(void **) self         = data_0217f124;
    *(u8 *) (self + 0x5C68) = 1;
    *(u8 *) (self + 0x5C69) = 0;
    *(u8 *) (self + 0x5C6A) = 0;
    func_02025d1c(self + 0x5C6C);
    initSpr(self, 0x5C78, 0x84);
    initSpr(self, 0x5CB8, 0x9C);
    initSpr2(self, 0x5CF8, 0xB4);
    return self;
}
}
