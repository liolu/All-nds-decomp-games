/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    u8 unk_04[0x14];
    s32 unk_18;
} Obj;

void _fadd(s32, s32);
s8 _ffixu(void);
s32 _ffltu(u8);
s32 _fflt(s16);
s32 _fmul(s32, s32);

void func_0207b048(u8 *arg0) {
    s32 buf[2];
    s32 i;
    s32 r8;

    i                      = 0;
    ((Obj *) arg0)->unk_18 = i;
    do {
        r8 = _ffltu(arg0[i + 4]);
        _fadd(r8, _fmul(_fflt(((Obj *) arg0)->unk_02), *(s32 *) (arg0 + i * 4 + 8)));
        ((u8 *) buf)[i] = _ffixu();
        ((Obj *) arg0)->unk_18 |= ((u8 *) buf)[i] << ((3 - i) * 8);
        i++;
    } while (i < 4);
}
