/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1f];
    u8 unk_1f;
    u8 unk_20[0x2];
    u8 unk_22;
} Obj;

M2C_UNK func_020b5540(M2C_UNK);                     /* extern */
M2C_UNK func_020b82fc(M2C_UNK);                     /* extern */
M2C_UNK func_020c4798(M2C_UNK);                     /* extern */

void func_020cdc14(void) {
    switch (((Obj *) &data_0213b890)->unk_22) { /* irregular */
        case 0:
            ((Obj *) &data_0213b890)->unk_1f = 0x14U;
            ((Obj *) &data_0213b890)->unk_22 = 1U;
            return;
        case 1:
            ((Obj *) &data_0213b890)->unk_1f = (u8) (((Obj *) &data_0213b890)->unk_1f - 1);
            if (((Obj *) &data_0213b890)->unk_1f == 0) {
                func_020b5540(1);
                func_020b82fc(0xBB);
                func_020c4798(3);
            }
            return;
    }
}
