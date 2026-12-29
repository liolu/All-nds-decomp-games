/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c;
    s8 unk_0d;
    u8 unk_0e[0x2];
    s32 unk_10;
    s32 unk_14;
} Obj;

s32 _fdiv(s32, s32);                        /* extern */
s32 _ffltu(s32);                             /* extern */
s32 _fflt(s32);                             /* extern */

s32 func_02007628(Obj *arg0, s32 arg1, u8 arg2, s32 arg3, s32 arg4) {
    s32 temp_r6;

    if (arg0->unk_14 != 3) {
        return -7;
    }
    arg0->unk_00 = arg4;
    arg0->unk_0c = arg2;
    arg0->unk_04 = _fflt(arg1);
    temp_r6      = _fflt(arg0->unk_0c - arg1);
    arg0->unk_08 = _fdiv(temp_r6, _ffltu(arg0->unk_00));
    arg0->unk_10 = (s32) (arg4 & 0xFF000000);
    arg0->unk_14 = arg3;
    arg0->unk_0d = 7;
    return 0;
}
