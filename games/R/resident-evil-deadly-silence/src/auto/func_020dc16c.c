/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    u8 unk_04[0x9];
    s8 unk_0d;
    s8 unk_0e;
    s8 unk_0f;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s16 unk_1c;
    u8 unk_1e[0x2];
    s32 unk_20;
    s16 unk_24;
    s16 unk_26;
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
    u8 unk_38[0x4];
    s32 unk_3c;
    s32 unk_40;
    s32 unk_44;
    u8 unk_48[0x8];
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
    s32 unk_5c;
    s32 unk_60;
    s32 unk_64;
    u8 unk_68[0x20];
    s32 unk_88;
    s32 unk_8c;
    u8 unk_90[0x8];
    s16 unk_98;
    s16 unk_9a;
} Obj;

void func_020dc16c(Obj *arg0) {
    arg0->unk_02 = 1;
    arg0->unk_14 = 0xBB80;
    arg0->unk_0e = 2;
    arg0->unk_0d = 0x10;
    arg0->unk_18 = 0x7FFFFFFF;
    arg0->unk_0f = 0x7F;
    arg0->unk_10 = 0x400;
    arg0->unk_98 = (s16) arg0->unk_9a;
    arg0->unk_50 = (s32) arg0->unk_0e;
    arg0->unk_54 = (s32) arg0->unk_0f;
    arg0->unk_58 = (s32) arg0->unk_10;
    arg0->unk_5c = (s32) arg0->unk_3c;
    arg0->unk_60 = (s32) arg0->unk_40;
    arg0->unk_64 = (s32) arg0->unk_44;
    arg0->unk_8c = 0;
    arg0->unk_1c = 0;
    arg0->unk_24 = 0;
    arg0->unk_26 = 0;
    arg0->unk_20 = 0;
    arg0->unk_28 = 0;
    arg0->unk_2c = 0;
    arg0->unk_30 = 0;
    arg0->unk_34 = 0;
    arg0->unk_88 = 0;
}
