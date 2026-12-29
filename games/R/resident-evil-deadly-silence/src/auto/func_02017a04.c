/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s8 unk_00;
    s8 unk_01;
    u8 unk_02[0x6];
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
    u16 unk_0e;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    u8 unk_16[0x4];
    s16 unk_1a;
    u8 unk_1c[0x6];
    s16 unk_22;
    u8 unk_24[0x6];
    s16 unk_2a;
    u8 unk_2c[0x1c];
    s32 unk_48;
} Obj;

void func_02017a04(Obj *arg0) {
    if ((s32) (arg0->unk_22 + arg0->unk_12) < 0) {
        return;
    }
    arg0->unk_00 = 1;
    arg0->unk_01 = 1;
    arg0->unk_0e = (u16) (arg0->unk_0e | 0x4007);
    arg0->unk_08 = 0;
    arg0->unk_0a = 0;
    arg0->unk_0c = 0;
    arg0->unk_10 = 0;
    arg0->unk_12 = 0;
    arg0->unk_14 = 0;
    arg0->unk_1a = (s16) (0 - (arg0->unk_2a + arg0->unk_48));
}
