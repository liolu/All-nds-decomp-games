/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Obj;

extern void func_0207b0cc(void *, s32);
extern s32 _fdiv(s32, s32);
extern s32 _ffltu(u8);
extern s32 _fflt(s8);
extern s32 _fsub(s32, s32);

void func_0207b0f0(Obj *arg0) {
    u8 buf[4];
    s32 i;
    s32 a;
    s32 b;
    s32 r;

    func_0207b0cc((u8 *) (u8 *) arg0 + 4, *(s32 *) (arg0->unk_1c + 4));
    func_0207b0cc(buf, *(s32 *) (arg0->unk_1c + 8));
    i = 0;
    do {
        a                                     = _ffltu(buf[i]);
        b                                     = _ffltu(((u8 *) arg0)[i + 4]);
        r                                     = _fsub(a, b);
        a                                     = r;
        b                                     = _fflt(*(s8 *) arg0->unk_1c);
        ((s32 *) ((u8 *) (u8 *) arg0 + 8))[i] = _fdiv(a, b);
        i                                     = i + 1;
    } while (i < 4);
}
