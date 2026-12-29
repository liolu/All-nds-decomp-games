/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xC0];
    s32 unkC0;
    s8 unkC4[16];
    s16 unkD4;
    s16 unkD6;
    s16 unkD8;
} Obj;

void func_020dc658(Obj *arg0) {
    arg0->unkC0 = 0;
    arg0->unkD4 = 0;
    arg0->unkD6 = -128;
    arg0->unkD8 = -128;
    __builtin__clear(arg0->unkC4, sizeof(arg0->unkC4));
}
