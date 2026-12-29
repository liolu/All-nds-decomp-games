/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u8 unk_24;
} Obj;

M2C_UNK func_020b5540(M2C_UNK);                     /* extern */
M2C_UNK func_020b82fc(M2C_UNK);                     /* extern */
M2C_UNK func_020c4798(M2C_UNK);                     /* extern */

void func_020c4a5c(void) {
    ((Obj *) &data_0213b890)->unk_24 = (u8) (((Obj *) &data_0213b890)->unk_24 + 1);
    switch (((Obj *) &data_0213b890)->unk_24) { /* irregular */
        case 15:
            func_020b82fc(0x6A);
            return;
        case 30:
            func_020b5540(1);
            func_020c4798(3);
            return;
    }
}
