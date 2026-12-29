/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u8 unk_24;
    u8 unk_25;
    u16 unk_26;
    u8 unk_28[0x24];
    void *unk_4c;
} Obj;

M2C_UNK func_020b5540(M2C_UNK);                     /* extern */

s32 func_020cb94c(void) {
    if (((Obj *) &data_0213b890)->unk_24 != 0) {
        ((Obj *) &data_0213b890)->unk_24 = (u8) (((Obj *) &data_0213b890)->unk_24 - 1);
        return 0;
    }
    if (((Obj *) &data_0213b890)->unk_26 != M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x28)) {
        return 0;
    }
    func_020b5540(1);
    return 1;
}
