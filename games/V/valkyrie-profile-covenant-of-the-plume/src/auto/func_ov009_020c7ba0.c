/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Obj {
    s32 w00;
    s32 w04;
    s32 w08;
    s32 w0C;
    u8 unk_10[0x18];
    u16 u28;
    u8 unk_2A[2];
    u8 b2C;
    u8 b2D;
    s8 c2E;
    s8 c2F;
    u8 unk_30[0x14];
    u8 *p44;
    u8 unk_48[0x8];
    s32 w50;
} Obj;

void func_020279a0(void *a, void *b, s32 c, s32 d, s32 e);

s32 func_ov009_020c7ba0(Obj *arg0, u8 arg1, u8 arg2) {
    s32 t3;
    s32 t2;
    s32 t1;

    arg0->b2C = arg1;
    arg0->b2D = arg2;
    func_020279a0((u8 *) arg0 + 0x10, arg0->p44 + (arg0->u28 << 5), arg0->b2C, arg0->b2D, 4);
    t3        = arg0->c2F;
    t2        = arg0->c2E;
    t1        = arg0->w50;
    arg0->w00 = (s32) ((u8 *) arg0 + 0x10);
    arg0->w04 = t1;
    arg0->w08 = t2;
    arg0->w0C = t3;
    return (s32) ((u8 *) arg0 + 0x10);
}
