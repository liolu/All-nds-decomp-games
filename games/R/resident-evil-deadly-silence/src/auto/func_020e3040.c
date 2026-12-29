/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    s8 unk_02;
    s8 unk_03;
    s8 unk_04;
    s8 unk_05;
    s8 unk_06;
    s8 unk_07;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x18];
    s8 unk_28;
} Obj;

void func_020e3040(Obj *arg0) {
    Unk1 *temp_r0;

    arg0->unk_0c    = 0;
    arg0->unk_28    = 0;
    temp_r0         = (Unk1 *) ((u8 *) arg0 + 0x28);
    temp_r0->unk_01 = 0;
    temp_r0->unk_02 = 0;
    temp_r0->unk_03 = 0;
    temp_r0->unk_04 = 0;
    temp_r0->unk_05 = 0;
    temp_r0->unk_06 = 0;
    temp_r0->unk_07 = 0;
}
