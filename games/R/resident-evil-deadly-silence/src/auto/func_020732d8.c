#include "m2c.h"

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Unk1;

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0xe];
    s16 unk_10;
} Obj;

extern u8 data_0213ad84;
extern M2C_UNK data_0213bdcc;

void func_020732d8(Obj *arg0) {
    if (data_0213ad84 != 0) {
        return;
    }
    arg0->unk_01                      = 2;
    arg0->unk_10                      = 0x14;
    ((Unk1 *) &data_0213bdcc)->unk_44 = (s32) (((Unk1 *) &data_0213bdcc)->unk_44 & ~0x40000);
}
