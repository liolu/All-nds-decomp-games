/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1f];
    u8 unk_1f;
    u8 unk_20;
    s8 unk_21;
    u8 unk_22[0x2];
    s8 unk_24;
    u8 unk_25;
    u16 unk_26;
} Obj;

M2C_UNK func_020b82fc(M2C_UNK);                     /* extern */
M2C_UNK func_020c4798(M2C_UNK);                     /* extern */

void func_020c48d0(void) {
    ((Obj *) &data_0213b890)->unk_1f = (u8) (((Obj *) &data_0213b890)->unk_1f - 1);
    if (((Obj *) &data_0213b890)->unk_1f == 0) {
        if (((Obj *) &data_0213b890)->unk_26 != 0x1FF) {
            ((Obj *) &data_0213b890)->unk_21 = 0;
            return;
        }
        ((Obj *) &data_0213b890)->unk_24 = 0x1E;
        func_020b82fc(0xD5);
        func_020c4798(2);
    }
}
