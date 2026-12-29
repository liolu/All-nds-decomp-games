/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x26];
    u16 unk_26;
} Obj;

M2C_UNK func_020b5540(M2C_UNK);                     /* extern */
M2C_UNK func_020c4798(M2C_UNK);                     /* extern */

void func_020cea64(void) {
    u16 temp_r2;

    temp_r2                          = ((Obj *) &data_0213b890)->unk_26;
    ((Obj *) &data_0213b890)->unk_26 = (u16) (temp_r2 - 1);
    if (temp_r2 == 0) {
        func_020b5540(1);
        func_020c4798(2);
    }
}
