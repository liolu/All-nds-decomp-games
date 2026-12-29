/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    void *unk_08;
} Unk6;

typedef struct {
    void *unk_00;
    u8 unk_04[0xe8];
    u16 unk_ec;
} Unk5;

typedef struct {
    u8 unk_00[0x82];
    s8 unk_82;
    u8 unk_83[0x69];
    u16 unk_ec;
} Unk4;

typedef struct {
    u8 unk_00[0xec];
    u16 unk_ec;
} Unk3;

typedef struct {
    u8 unk_00[0xec];
    u16 unk_ec;
} Unk2;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
    void *unk_08;
} Obj;

s32 func_02058e60(Obj *arg0) {
    u16 temp_r3;
    u8 temp_r1;
    void *temp_r1_2;
    Unk6 *temp_r1_3;
    Unk1 *temp_r2;
    Unk2 *temp_r2_2;
    Unk3 *temp_r2_3;
    Unk4 *temp_r2_4;

    temp_r2 = (Unk1 *) (arg0->unk_08);
    temp_r1 = temp_r2->unk_01;
    temp_r3 = temp_r2->unk_02;
    switch (temp_r1) {                              /* irregular */
        case 2:
            temp_r2_2         = (Unk2 *) (arg0->unk_04);
            temp_r2_2->unk_ec = (u16) (temp_r2_2->unk_ec ^ temp_r3);
            break;
        case 0:
            temp_r2_3         = (Unk3 *) (arg0->unk_04);
            temp_r2_3->unk_ec = (u16) (temp_r2_3->unk_ec | temp_r3);
            break;
        case 1:
            M2C_FIELD(arg0->unk_04, u16 *, 0xEC) = temp_r3;
            break;
    }
    temp_r2_4 = (Unk4 *) (arg0->unk_04);
    if (temp_r2_4->unk_ec & 0x40) {
        temp_r2_4->unk_82 = 0;
    } else {
        temp_r2_4->unk_82 = 1;
    }
    temp_r1_2 = arg0->unk_04;
    if ((((Unk5 *) temp_r1_2)->unk_ec & 1) && (&data_02144c04 != temp_r1_2)) {
        temp_r1_3         = (Unk6 *) (M2C_FIELD(((Unk5 *) temp_r1_2)->unk_00, void **, 0x10));
        temp_r1_3->unk_00 = (s32) (M2C_FIELD(temp_r1_3->unk_08, u16 *, 4) << 0xC);
    }
    return 4;
}
