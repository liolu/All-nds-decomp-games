/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
} Unk5;

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
} Unk4;

typedef struct {
    u8 unk_00[0x6];
    u8 unk_06;
} Unk3;

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
    u8 unk_93;
} Unk2;

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x1cc];
    s32 unk_1d0;
} Obj;

void func_02084a1c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02091bd0(M2C_UNK, M2C_UNK);

void func_0207fbd4(Obj *arg0) {
    u8 temp_r1_3;
    Unk1 *temp_r1;
    Unk2 *temp_r1_2;
    Unk5 *temp_r1_4;
    Unk4 *temp_r2;

    temp_r1         = (Unk1 *) (arg0->unk_00);
    temp_r1->unk_93 = (u8) (temp_r1->unk_93 - 1);
    temp_r1_2       = (Unk2 *) (arg0->unk_00);
    if (temp_r1_2->unk_93 == 0) {
        temp_r1_2->unk_92 = (u8) (temp_r1_2->unk_92 + 1);
    }
    if (((Unk3 *) &data_0213ad48)->unk_06 != 0) {
        temp_r2   = (Unk4 *) (arg0->unk_00);
        temp_r1_3 = temp_r2->unk_93;
        if ((temp_r1_3 & 0x80) && ((s32) (temp_r1_3 & ~0x80) < 0xA)) {
            func_02091bd0(0x34, (s32) ((u8 *) temp_r2 + 0x30));
            temp_r1_4         = (Unk5 *) (arg0->unk_00);
            temp_r1_4->unk_93 = (u8) (temp_r1_4->unk_93 & ~0x80);
        }
    }
    func_02084a1c((s32) arg0, (s32) M2C_FIELD(arg0->unk_00, u16 *, 0x44), arg0->unk_1d0);
}
