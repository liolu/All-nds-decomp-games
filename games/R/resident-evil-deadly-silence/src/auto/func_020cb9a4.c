/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x26];
    u16 unk_26;
    u8 unk_28[0x24];
    void *unk_4c;
} Obj;

M2C_UNK func_020b82fc(M2C_UNK);                     /* extern */
M2C_UNK func_020c4798(M2C_UNK);                     /* extern */

void func_020cb9a4(void) {
    u16 temp_r2;
    u8 temp_r1;

    temp_r2                          = ((Obj *) &data_0213b890)->unk_26;
    ((Obj *) &data_0213b890)->unk_26 = (u16) (temp_r2 - 1);
    if (temp_r2 == 0) {
        temp_r1 = M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x2C);
        if (temp_r1 != 0) {
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x2C) = (u8) (temp_r1 - 1);
            if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x2C) != 0) {
                ((Obj *) &data_0213b890)->unk_26 = 0x1EU;
            } else {
                ((Obj *) &data_0213b890)->unk_26 = 0x3CU;
            }
            func_020b82fc(0xD);
            return;
        }
        func_020c4798(2);
    }
}
