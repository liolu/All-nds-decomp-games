/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u16 unk_24;
    u8 unk_26[0xe];
    u16 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

void func_020d210c(void) {
    u16 temp_r3;

    temp_r3                           = ((s16 *) &data_02126550)[M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xE2)];
    ((Unk1 *) &data_0213ba90)->unk_24 = temp_r3;
    ((Unk1 *) &data_0213ba90)->unk_34 = temp_r3;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xE3) = 0x24;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xE2) =
        (u8) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xE2) + 1);
    if ((u32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xE2) > 0x24U) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xE2) = 0U;
    }
}
