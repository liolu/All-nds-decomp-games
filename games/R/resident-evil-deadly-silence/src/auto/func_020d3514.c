/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
    u8 unk_22[0x2a];
    void *unk_4c;
} Obj;

M2C_UNK func_020d318c();                            /* extern */
M2C_UNK func_020d31bc(M2C_UNK);                     /* extern */

void func_020d3514(void) {
    if ((s32) ((s32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0xE0) >> 0xC) > -0x30) {
        func_020d31bc(0x18000);
        func_020d318c();
        return;
    }
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x50) = 0xC0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0xE0) = 0xC0000;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x4E) =
        (u16) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x4E) + 8);
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0xE0) =
        (s32) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0xE0) + 0x8000);
    ((Obj *) &data_0213b890)->unk_21 = 2;
}
