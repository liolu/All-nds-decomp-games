/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb];
    s8 unk_0b;
    s32 unk_0c;
    u8 unk_10[0xc];
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
} Obj;

void func_020ec408(Obj *arg0) {
    arg0->unk_0c = 0;
    arg0->unk_1c = 0;
    arg0->unk_20 = 0;
    arg0->unk_24 = 0;
    arg0->unk_28 = 0;
    arg0->unk_2c = 0x7FFFFFFF;
    arg0->unk_30 = -1;
    arg0->unk_34 = 0;
    arg0->unk_38 = 0;
    arg0->unk_0b = 0;
}
