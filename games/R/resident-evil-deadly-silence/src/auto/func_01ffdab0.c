/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

u32 func_021054ac(void);
void func_021054c0(u32 state);
void func_0210463c(void);
void func_02104630(void);
void func_02104704(void);
void func_021046f8(void);
void func_01ffd980(u32 rom, void *dst, s32 len);

void func_01ffdab0(void) {
    u32 base = *(u32 *) 0x027FFC2C;
    u32 a;
    u32 b;
    u32 c;
    u32 d;
    u32 e;
    u32 f;
    u32 state;

    if (base >= 0x8000) {
        func_01ffd980(base, (void *) 0x027FFE00, 0x160);
    }
    a     = *(u32 *) 0x027FFE20;
    b     = *(u32 *) 0x027FFE28;
    c     = *(u32 *) 0x027FFE2C;
    d     = *(u32 *) 0x027FFE30;
    e     = *(u32 *) 0x027FFE38;
    f     = *(u32 *) 0x027FFE3C;
    state = func_021054ac();
    func_0210463c();
    func_02104630();
    func_021054c0(state);
    func_02104704();
    func_021046f8();
    d += base;
    a += base;
    if (a < 0x8000) {
        b += 0x8000 - a;
        c -= 0x8000 - a;
        a = 0x8000;
    }
    func_01ffd980(a, (void *) b, c);
    func_01ffd980(d, (void *) e, f);
}
