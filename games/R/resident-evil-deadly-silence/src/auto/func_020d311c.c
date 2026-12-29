/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
    u8 unk_22[0x2a];
    void *unk_4c;
} Obj;

M2C_UNK func_020b6820(u16);                         /* extern */

void func_020d311c(void) {
    u8 temp_r1;

    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x4E) = 0xA0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x50) = 0x60;
    temp_r1                                                  = M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEA);
    if (temp_r1 != 0) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEA) = (u8) (temp_r1 - 1);
        ((Obj *) &data_0213b890)->unk_21                        = 0;
        return;
    }
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xEF) = 1;
    ((Obj *) &data_0213b890)->unk_21                        = 4;
    func_020b6820(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0xF2));
}
