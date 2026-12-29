/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x26];
    u16 unk_26;
} Obj;

M2C_UNK func_020af7e8(M2C_UNK);                     /* extern */
s32 func_020b0754();                                /* extern */
M2C_UNK func_020c4798(M2C_UNK);                     /* extern */

void func_020afc20(void) {
    if (((Obj *) &data_0213b890)->unk_26 == 0) {
        if (func_020b0754() != 0) {
            func_020af7e8(0);
            func_020c4798(5);
        }
    } else {
        ((Obj *) &data_0213b890)->unk_26 = (u16) (((Obj *) &data_0213b890)->unk_26 - 1);
    }
}
