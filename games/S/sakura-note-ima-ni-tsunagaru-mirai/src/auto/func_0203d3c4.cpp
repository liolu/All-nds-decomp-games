/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Obj {
    u8 unk_0000[0x3adc];
    u32 size1; u32 size2; u32 size3; void *buf1; void *buf2; void *buf3;
};
extern "C" {
void *func_01ffeb88(void *pool, s32 n, s32 align);
void func_0200f3ac(void *buf, s32 v, s32 n);
extern u8 data_020af480[];

s32 func_0203d3c4(Obj *o, u32 a, u32 b, u32 c) {
    o->size1 = a;
    o->size2 = b;
    o->size3 = c;
    o->buf1 = 0;
    o->buf2 = 0;
    o->buf3 = 0;
    if (a != 0) {
        u32 n = o->size1 >> 10;
        o->buf1 = func_01ffeb88(data_020af480, n, 4);
        func_0200f3ac(o->buf1, 0, n);
    }
    if (b != 0) {
        u32 n = o->size2 >> 10;
        o->buf2 = func_01ffeb88(data_020af480, n, 4);
        func_0200f3ac(o->buf2, 0, n);
    }
    if (c != 0) {
        u32 n = o->size3 >> 10;
        o->buf3 = func_01ffeb88(data_020af480, n, 4);
        func_0200f3ac(o->buf3, 0, n);
    }
    return 1;
}
}
