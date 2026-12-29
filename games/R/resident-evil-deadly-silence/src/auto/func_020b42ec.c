/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u8 unk_08[0x2];
    u16 unk_0a;
} Unk2;

typedef struct {
    u8 unk_00[0x7ac];
    void *unk_7ac;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0a;
} Obj;

s32 func_020b42ec(void) {
    Unk2 *temp_r2;
    u8 temp_lr;
    Obj *temp_r1;

    temp_r1       = (Obj *) ((void *) data_0213daa8);
    data_0213daa8 = (s32) ((u8 *) temp_r1 + 0xC);
    temp_lr       = temp_r1->unk_03;
    temp_r2 =
        (Unk2 *) ((temp_r1->unk_02 * 0xC) +
                  M2C_FIELD((M2C_FIELD(((Unk1 *) &data_0214bcc0)->unk_7ac, s32 *, 0x4C) + (temp_r1->unk_01 * 4)), s32 *, 4));
    if (temp_lr != 0) {
        temp_r2->unk_0a = (u16) (temp_r2->unk_0a & 0xF0FF);
        temp_r2->unk_0a = (u16) (temp_r2->unk_0a | ((temp_lr << 8) & 0xF00));
    }
    temp_r2->unk_04 = (u16) temp_r1->unk_04;
    temp_r2->unk_06 = (u16) temp_r1->unk_06;
    temp_r2->unk_00 = (u16) temp_r1->unk_08;
    temp_r2->unk_02 = (u16) temp_r1->unk_0a;
    return 1;
}
