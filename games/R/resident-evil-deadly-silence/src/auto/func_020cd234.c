#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
} Obj;

void func_020cd234(s32 arg0, s32 arg1) {
    u8 temp_r3;
    Unk1 *temp_ip;

    temp_ip         = (Unk1 *) (((Obj *) &data_0213b890)->unk_4c + arg1);
    temp_r3         = temp_ip->unk_08;
    temp_ip->unk_08 = (u8) M2C_FIELD((((Obj *) &data_0213b890)->unk_4c + arg0), u8 *, 8);
    M2C_FIELD((((Obj *) &data_0213b890)->unk_4c + arg0), u8 *, 8) = temp_r3;
}
