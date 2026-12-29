/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    u8 unk_21;
    u8 unk_22[0x4];
    u16 unk_26;
} Obj;

M2C_UNK func_020b80f4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020c46b4(M2C_UNK);                     /* extern */

void func_020cfa88(void) {
    switch (((Obj *) &data_0213b890)->unk_21) { /* irregular */
        case 0:
            ((Obj *) &data_0213b890)->unk_26 = 0xAU;
            ((Obj *) &data_0213b890)->unk_21 = 1U;
            return;
        case 1:
            ((Obj *) &data_0213b890)->unk_26 = (u16) (((Obj *) &data_0213b890)->unk_26 - 1);
            if (((Obj *) &data_0213b890)->unk_26 == 0) {
                func_020b80f4(6, -1);
                func_020c46b4(0);
            }
            return;
    }
}
