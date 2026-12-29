/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x23];
    s8 unk_23;
    u8 unk_24[0x28];
    void *unk_4c;
} Obj;

M2C_UNK func_020b82fc();                     /* extern */
s32 func_020c4d64();                  /* extern */

void func_020c6c28(void) {
    if (func_020c4d64(((Obj *) &data_0213b890)->unk_4c + 0xCA, &data_0212581c) != 0) {
        ((Obj *) &data_0213b890)->unk_23                         = 4;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) = 0x5A;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x4A)  = 2;
        func_020b82fc(0x81);
        return;
    }
    ((Obj *) &data_0213b890)->unk_23                         = 5;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) = 0x5A;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x4A)  = 3;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x4C) =
        (u8) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x4C) | 2);
}
