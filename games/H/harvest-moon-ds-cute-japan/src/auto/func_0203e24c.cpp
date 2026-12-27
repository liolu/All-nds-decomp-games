/* compiler: 1.2/base */
#include "m2c.h"
extern "C" {
extern s32 data_0218da20[], data_02189c84[], data_02189c1c[], data_02189c38[], data_0218a9bc[], data_0218a9d8[];
void func_02035370(void *);
void func_02024050(void *);
void func_02017114(void *, s32, s32, s32, s32, s32);
}
struct Anim {
    u8 p[0x30];
    void *vt2;
    s16 a, b, c, d;
    s32 e;
};
static inline void initSpr(u8 *self, u32 off, s32 y) {
    Anim *p = (Anim *) (self + off);
    func_02017114(p, 5, 0, 0, 0x10, y);
    p->vt2                  = data_02189c84;
    p->a                    = -16;
    p->b                    = -12;
    p->c                    = 32;
    p->d                    = 24;
    p->e                    = 0;
    *(void **) (self + off) = data_02189c1c;
    p->vt2                  = data_02189c38;
    *(void **) (self + off) = data_0218a9bc;
    p->vt2                  = data_0218a9d8;
}
static inline void initSpr2(u8 *self, u32 off, s32 y) {
    Anim *p = (Anim *) (self + off);
    func_02017114(p, 5, 0, 0, 0x10, y);
    p->vt2       = data_02189c84;
    p->a         = -16;
    p->b         = -12;
    p->c         = 32;
    p->d         = 24;
    p->e         = 0;
    *(void **) p = data_02189c1c;
    p->vt2       = data_02189c38;
    *(void **) p = data_0218a9bc;
    p->vt2       = data_0218a9d8;
}
extern "C" {
u8 *func_0203e24c(u8 *self) {
    func_02035370(self);
    *(void **) self         = data_0218da20;
    *(u8 *) (self + 0x5C68) = 1;
    *(u8 *) (self + 0x5C69) = 0;
    *(u8 *) (self + 0x5C6A) = 0;
    func_02024050(self + 0x5C6C);
    initSpr(self, 0x5C78, 0x84);
    initSpr(self, 0x5CB8, 0x9C);
    initSpr2(self, 0x5CF8, 0xB4);
    return self;
}
}
