/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x22];
    u8 unk_22;
    u8 unk_23[0x3];
    u16 unk_26;
    u8 unk_28[0x24];
    void *unk_4c;
} Obj;

M2C_UNK func_020c4798(M2C_UNK);                     /* extern */

void func_020d058c(void) {
    switch (((Obj *) &data_0213b890)->unk_22) { /* irregular */
        case 0:
            if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xD) == 1) {
                ((Obj *) &data_0213b890)->unk_26 = 0x14U;
                ((Obj *) &data_0213b890)->unk_22 = 1U;
            }
            return;
        case 1:
            ((Obj *) &data_0213b890)->unk_26 = (u16) (((Obj *) &data_0213b890)->unk_26 - 1);
            if (((Obj *) &data_0213b890)->unk_26 == 0) {
                func_020c4798(3);
            }
            return;
    }
}
