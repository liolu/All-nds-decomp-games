/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

s32 func_020133a8(M2C_UNK);                         /* extern */

s32 func_020c9ce4(void) {
    if ((((Obj *) &data_0213ad3c)->unk_02 & 2) || (((Obj *) &data_0213ad3c)->unk_02 & 0x100)) {
        return 0;
    }
    if ((((Obj *) &data_0213ad3c)->unk_02 & 1) || (((Obj *) &data_0213ad3c)->unk_02 & 0x200) ||
        (((Obj *) &data_0213ad3c)->unk_02 & 0x10)) {
        return 1;
    }
    return func_020133a8(0);
}
