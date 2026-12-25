/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Pair {
    s32 v[2];
};

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void v(void *p);
};

extern "C" {
void func_02056db0(void *a, void *b, s32 c);

s32 func_02056810(void *arg0, void *arg1, s32 arg2) {
    u8 *dst;
    u8 *src;

    switch (arg2) {
        case 0:
            func_02056db0(arg0, *(void **) ((u8 *) arg1 + 0x108), 1);
            break;
        case 1:
            return 0;
        default:
            return 0;
    }
    dst                     = (u8 *) arg0;
    src                     = (u8 *) arg1;
    *(s32 *) (dst + 0x10C)  = *(s32 *) (src + 0x10C);
    *(s32 *) (dst + 0x110)  = *(s32 *) (src + 0x110);
    *(s32 *) (dst + 0x114)  = *(s32 *) (src + 0x114);
    *(s32 *) (dst + 0x118)  = *(s32 *) (src + 0x118);
    *(s32 *) (dst + 0x11C)  = *(s32 *) (src + 0x11C);
    *(s32 *) (dst + 0x120)  = *(s32 *) (src + 0x120);
    *(s32 *) (dst + 0x124)  = *(s32 *) (src + 0x124);
    *(s32 *) (dst + 0x128)  = *(s32 *) (src + 0x128);
    *(Pair *) (dst + 0x12C) = *(Pair *) (src + 0x12C);
    *(s16 *) (dst + 0x148)  = *(s16 *) (src + 0x148);
    *(s16 *) (dst + 0x14A)  = *(s16 *) (src + 0x14A);
    *(s16 *) (dst + 0x14C)  = *(s16 *) (src + 0x14C);
    *(s16 *) (dst + 0x14E)  = *(s16 *) (src + 0x14E);
    ((VC0 *) (dst + 0x134))->v(src + 0x134);
    return 1;
}
}
