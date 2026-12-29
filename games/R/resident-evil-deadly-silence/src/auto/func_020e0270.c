/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3];
    s8 unk_03;
    u8 unk_04[0x28];
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3c;
    s32 unk_40;
    s32 unk_44;
    u8 unk_48[0x50];
    s32 unk_98;
    u8 unk_9c[0x4];
    s32 unk_a0;
    s32 unk_a4;
} Obj;

void func_020e0270(Obj *arg0) {
    arg0->unk_98 = 0;
    arg0->unk_2c = 0;
    arg0->unk_30 = 0;
    arg0->unk_34 = 0;
    arg0->unk_38 = 0x7FFFFFFF;
    arg0->unk_3c = -1;
    arg0->unk_40 = 0;
    arg0->unk_44 = 0;
    arg0->unk_03 = 0;
    arg0->unk_a0 = 0;
    arg0->unk_a4 = 0;
}
