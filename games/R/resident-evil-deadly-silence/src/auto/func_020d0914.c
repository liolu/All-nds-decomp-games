#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

void func_020d0914(void) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0xF0);
    if ((u32) temp_r0 >= 0x320U) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xFA) = 5;
    } else if ((u32) temp_r0 >= 0x1F4U) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xFA) = 4;
    } else {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xFA) = -1;
    }
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x40) == 4) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xFA) = 6;
    }
}
