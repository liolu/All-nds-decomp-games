/* compiler: 1.2/base */
#include "m2c.h"
extern "C" {
extern s32 data_02184610[], data_0217def8[], data_0217de90[], data_0217deac[], data_0217eaf8[], data_0217eb14[];
void func_020330cc(void *);
void func_020220cc(void *);
void func_02014e40(void *, s32, s32, s32, s32, s32);
}
struct Anim {
    u8 p[0x30];
    void *vt2;
    s16 a, b, c, d;
    s32 e;
};
static inline void initSpr(u8 *self, u32 off, s32 y) {
    Anim *p = (Anim *) (self + off);
    func_02014e40(p, 5, 0, 0, 0x10, y);
    p->vt2                  = data_0217def8;
    p->a                    = -16;
    p->b                    = -12;
    p->c                    = 32;
    p->d                    = 24;
    p->e                    = 0;
    *(void **) (self + off) = data_0217de90;
    p->vt2                  = data_0217deac;
    *(void **) (self + off) = data_0217eaf8;
    p->vt2                  = data_0217eb14;
}
static inline void initSpr2(u8 *self, u32 off, s32 y) {
    Anim *p = (Anim *) (self + off);
    func_02014e40(p, 5, 0, 0, 0x10, y);
    p->vt2       = data_0217def8;
    p->a         = -16;
    p->b         = -12;
    p->c         = 32;
    p->d         = 24;
    p->e         = 0;
    *(void **) p = data_0217de90;
    p->vt2       = data_0217deac;
    *(void **) p = data_0217eaf8;
    p->vt2       = data_0217eb14;
}
extern "C" {
u8 *func_0203be78(u8 *self) {
    func_020330cc(self);
    *(void **) self         = data_02184610;
    *(u8 *) (self + 0x5C68) = 1;
    *(u8 *) (self + 0x5C69) = 0;
    *(u8 *) (self + 0x5C6A) = 0;
    func_020220cc(self + 0x5C6C);
    initSpr(self, 0x5C78, 0x84);
    initSpr(self, 0x5CB8, 0x9C);
    initSpr2(self, 0x5CF8, 0xB4);
    return self;
}
}
