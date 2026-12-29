/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x26];
    u16 unk_26;
} Obj;

M2C_UNK func_020c4798(M2C_UNK);                     /* extern */

void func_020cc7d4(void) {
    ((Obj *) &data_0213b890)->unk_26 = (u16) (((Obj *) &data_0213b890)->unk_26 - 1);
    if (((Obj *) &data_0213b890)->unk_26 == 0) {
        ((Obj *) &data_0213b890)->unk_26 = 1U;
        func_020c4798(2);
    }
}
