/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x6];
    s32 unk_08;
    s32 unk_0c;
    u8 unk_10[0x8];
    void *unk_18;
    u8 unk_1c[0x10];
    u16 unk_2c;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03[0x15];
    void *unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

void *func_020c8da8();                              /* extern */

void func_020c9430(void) {
    Unk2 *temp_r0;
    Unk1 *temp_r3;

    temp_r3 = (Unk1 *) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8));
    if (M2C_FIELD(temp_r3->unk_18, u16 *, 0x2C) == 0x4000) {
        temp_r3->unk_02                                                                     = (u8) (temp_r3->unk_02 + 1);
        M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8), s16 *, 0x16) = 0;
        temp_r0                                                                             = (Unk2 *) func_020c8da8();
        temp_r0->unk_01                                                                     = 2;
        temp_r0->unk_08 = (s32) M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8), s32 *, 8);
        temp_r0->unk_0c = (s32) M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8), s32 *, 0xC);
        temp_r0->unk_2c = (u16) M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8), u16 *, 0x2C);
        temp_r0->unk_18 = (void *) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8);
    }
}
