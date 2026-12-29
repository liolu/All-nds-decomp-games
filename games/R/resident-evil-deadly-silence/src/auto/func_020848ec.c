/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} Obj;

void func_020848ec(s32 arg0, Obj *arg1, Unk1 *arg2) {
    M2C_FIELD(*(M2C_UNK *) arg0, s16 *, 0x42) = (s16) (arg1->unk_00 & 0xFFF);
    M2C_FIELD(*(M2C_UNK *) arg0, s16 *, 0x44) = (s16) (arg1->unk_02 & 0xFFF);
    M2C_FIELD(*(M2C_UNK *) arg0, s16 *, 0x46) = (s16) (arg1->unk_04 & 0xFFF);
    M2C_FIELD(*(M2C_UNK *) arg0, s32 *, 0x30) = (s32) arg2->unk_00;
    M2C_FIELD(*(M2C_UNK *) arg0, s32 *, 0x34) = (s32) arg2->unk_04;
    M2C_FIELD(*(M2C_UNK *) arg0, s32 *, 0x38) = (s32) arg2->unk_08;
}
