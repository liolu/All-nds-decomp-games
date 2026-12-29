/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
    u8 unk_22;
    u8 unk_23;
    s8 unk_24;
    u8 unk_25[0x27];
    void *unk_4c;
} Obj;

M2C_UNK func_020b82fc(M2C_UNK);                     /* extern */

void func_020d26dc(void) {
    switch (((Obj *) &data_0213b890)->unk_22) { /* irregular */
        case 0:
            func_020b82fc(0x76);
            ((Obj *) &data_0213b890)->unk_22 = 1U;
            return;
        case 1:
            if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xE3) ==
                M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xE2)) {
                ((Obj *) &data_0213b890)->unk_24 = 0;
                ((Obj *) &data_0213b890)->unk_21 = 2;
                ((Obj *) &data_0213b890)->unk_22 = 0U;
            }
            return;
    }
}
