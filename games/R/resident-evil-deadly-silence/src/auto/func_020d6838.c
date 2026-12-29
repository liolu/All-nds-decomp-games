/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1f];
    u8 unk_1f;
} Obj;

M2C_UNK func_02005648();                            /* extern */
s32 func_02005984();                                /* extern */
M2C_UNK func_020c4798(M2C_UNK);                     /* extern */

void func_020d6838(void) {
    if ((((Obj *) &data_0213b890)->unk_1f != 0) || (func_02005984() != 0)) {
        func_02005648();
        func_020c4798(2);
    }
}
