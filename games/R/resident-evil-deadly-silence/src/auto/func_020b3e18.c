/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7ac];
    s32 unk_7ac;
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
    s16 unk_0e;
} Obj;

s32 func_020b3e18(void) {
    s32 temp_r0;
    s32 temp_r3;
    Obj *temp_r1;
    s32 *temp_r3_2;

    temp_r1                      = (Obj *) ((void *) data_0213daa8);
    data_0213daa8                = (s32) ((u8 *) temp_r1 + 0x10);
    temp_r0                      = temp_r1->unk_01 * 0x2C;
    temp_r3                      = ((Unk1 *) &data_0214bcc0)->unk_7ac + 0x70;
    *(s32 *) (temp_r3 + temp_r0) = (s32) temp_r1->unk_02;
    temp_r3_2                    = (s32 *) (temp_r3 + temp_r0);
    temp_r3_2[1]                 = (s32) temp_r1->unk_04;
    temp_r3_2[2]                 = (s32) temp_r1->unk_06;
    temp_r3_2[3]                 = (s32) temp_r1->unk_08;
    temp_r3_2[4]                 = (s32) temp_r1->unk_0a;
    temp_r3_2[5]                 = (s32) temp_r1->unk_0c;
    temp_r3_2[8]                 = (s32) temp_r1->unk_0e;
    return 1;
}
