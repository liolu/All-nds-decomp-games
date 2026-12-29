/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x16];
    s16 unk_16;
    u8 unk_18[0x14];
    u16 unk_2c;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

void func_020c95b8(void) {
    Unk1 *temp_r4;

    temp_r4 = (Unk1 *) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 **, 0x2F8));
    if (((s32) (temp_r4->unk_2c + 0x800) % 16384) == 0) {
        temp_r4->unk_16                                                               = 2;
        *M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 **, 0x2F8)                    = 0;
        M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 **, 0x2F8), s8 *, 2) = 0;
    }
}
