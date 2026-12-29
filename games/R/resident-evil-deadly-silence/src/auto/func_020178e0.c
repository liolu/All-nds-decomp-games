/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xde];
    s16 unk_de;
} Unk1;

typedef struct {
    s8 unk_00;
    s8 unk_01;
    u8 unk_02[0xc];
    u16 unk_0e;
    u8 unk_10[0x2];
    s16 unk_12;
    u8 unk_14[0x6];
    s16 unk_1a;
    u8 unk_1c[0x6];
    s16 unk_22;
    u8 unk_24[0x6];
    s16 unk_2a;
    u8 unk_2c[0x1c];
    s32 unk_48;
} Obj;

void func_020178e0(Obj *arg0) {
    arg0->unk_0e = 0x4003U;
    if ((s32) (arg0->unk_22 + arg0->unk_12) <= (s32) ((Unk1 *) &data_02144bc0)->unk_de) {
        return;
    }
    arg0->unk_0e = (u16) (arg0->unk_0e | 0x400B);
    arg0->unk_00 = 0x2F;
    arg0->unk_01 = 0;
    arg0->unk_1a = (s16) (((Unk1 *) &data_02144bc0)->unk_de - (arg0->unk_2a + arg0->unk_48));
}
