/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s16 unk_3c;
    s16 unk_3e;
    s16 unk_40;
    s16 unk_42;
    s16 unk_44;
    s16 unk_46;
    u8 unk_48[0xa4];
    u16 unk_ec;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
} Obj;

void *func_02053e90(u8);                            /* extern */

s32 func_020b4f10(void) {
    Unk1 *temp_r0;
    Obj *temp_r4;

    temp_r4         = (Obj *) ((void *) data_0213daa8);
    data_0213daa8   = (s32) ((u8 *) temp_r4 + 0xE);
    temp_r0         = (Unk1 *) func_02053e90(temp_r4->unk_01);
    temp_r0->unk_ec = (u16) (temp_r0->unk_ec & 0xFFF3);
    temp_r0->unk_42 = (s16) temp_r4->unk_02;
    temp_r0->unk_44 = (s16) temp_r4->unk_04;
    temp_r0->unk_46 = (s16) temp_r4->unk_06;
    temp_r0->unk_30 = (s32) temp_r4->unk_08;
    temp_r0->unk_34 = (s32) temp_r4->unk_0a;
    temp_r0->unk_38 = (s32) temp_r4->unk_0c;
    temp_r0->unk_3c = (s16) temp_r0->unk_30;
    temp_r0->unk_3e = (s16) temp_r0->unk_34;
    temp_r0->unk_40 = (s16) temp_r0->unk_38;
    return 1;
}
