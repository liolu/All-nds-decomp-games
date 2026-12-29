#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08;
} Obj;

u8 func_021073bc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    Obj *temp_r1;

    temp_r3                                          = arg0 * 0xC;
    *((M2C_UNK *) ((s8 *) &data_0215a6c0 + temp_r3)) = arg1;
    temp_r1                                          = (Obj *) ((M2C_UNK *) ((s8 *) &data_0215a6c0 + temp_r3));
    temp_r1->unk_04                                  = arg2;
    temp_r1->unk_08                                  = (u8) (temp_r1->unk_08 + 1);
    return temp_r1->unk_08;
}
