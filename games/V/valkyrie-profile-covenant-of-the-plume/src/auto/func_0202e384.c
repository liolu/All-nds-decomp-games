/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08;
    u8 unk_09;
    u8 unk_0A[2];
    u8 unk_0C[4];
    s32 unk_10;
    s32 unk_14;
} Rec0384;

s32 func_0202e7a0();
s32 func_0202de74();
void func_0202e818();

s32 func_0202e384(s32 arg0, u8 *arg1, Rec0384 *arg2) {
    s32 pos;
    s32 r5;
    s32 flag6;

    pos          = (s32) arg1;
    r5           = *arg1;
    arg2->unk_00 = r5 & 0xF;
    flag6        = (r5 >> 5) & 1;
    arg2->unk_08 = flag6;
    pos          = pos + 1;
    if (((r5 >> 4) & 1) == 0) {
        arg2->unk_04 = 0;
    } else {
        arg2->unk_04 = func_0202e7a0(arg0, pos);
        pos += func_0202de74(10);
    }
    if (flag6 != 0) {
        func_0202e818(arg0, pos, arg2->unk_00, arg2->unk_0C);
        pos += func_0202de74(arg2->unk_00);
    } else {
        arg2->unk_0C[0] = 0xFF;
        arg2->unk_10    = 0;
        arg2->unk_14    = 0;
    }
    if (((r5 >> 6) & 1) != 0) {
        arg2->unk_09 = 1;
    } else {
        arg2->unk_09 = 0;
    }
    return pos - (s32) arg1;
}
