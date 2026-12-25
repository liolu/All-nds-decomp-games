/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Obj2 {
    s32 w00;
    s32 w04;
    s32 w08;
    s32 w0C;
    u8 unk_10[0x18];
    u16 u28;
    u8 unk_2A[2];
    u8 b2C;
    u8 b2D;
    u8 unk_2E[2];
    s8 c30;
    s8 c31;
    u8 unk_32[0xA];
    s32 f3C;
    u8 unk_40[0x8];
    u8 *p48;
    u8 unk_4C[4];
    s32 w50;
} Obj2;

void func_020279a0(void *a, void *b, s32 c, s32 d, s32 e);

s32 func_ov008_020c5bc4(Obj2 *arg0, u8 arg1, u8 arg2) {
    s32 sz;
    u8 *p;
    s32 t3;
    s32 t2;
    s32 t1;

    arg0->b2C = arg1;
    arg0->b2D = arg2;
    if (arg0->f3C == 0) {
        sz = 8;
    } else {
        sz = 4;
    }
    if (arg0->f3C == 0) {
        p = arg0->p48 + (arg0->u28 << 6);
    } else {
        p = arg0->p48 + (arg0->u28 << 5);
    }
    func_020279a0((u8 *) arg0 + 0x10, p, arg0->b2C, arg0->b2D, sz);
    t3        = arg0->c31;
    t2        = arg0->c30;
    t1        = arg0->w50;
    arg0->w00 = (s32) ((u8 *) arg0 + 0x10);
    arg0->w04 = t1;
    arg0->w08 = t2;
    arg0->w0C = t3;
    return (s32) ((u8 *) arg0 + 0x10);
}
