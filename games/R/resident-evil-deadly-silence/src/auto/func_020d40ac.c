/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    u8 unk_21;
    u8 unk_22[0x3];
    s8 unk_25;
    u8 unk_26[0x26];
    void *unk_4c;
} Obj;

M2C_UNK func_020b5540(M2C_UNK);                     /* extern */
M2C_UNK func_020b6820(u16);                         /* extern */
M2C_UNK func_020c4798(M2C_UNK);                     /* extern */

void func_020d40ac(void) {
    if ((s32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x34) >= 0x320) {
        func_020b5540(1);
        func_020c4798(2);
        func_020b6820(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x40));
        return;
    }
    ((Obj *) &data_0213b890)->unk_21                         = (u8) (((Obj *) &data_0213b890)->unk_21 - 1);
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x22) = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x28) = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x34) = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x3E) = 0;
    ((Obj *) &data_0213b890)->unk_25                         = 0;
    func_020b6820(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x42));
}
