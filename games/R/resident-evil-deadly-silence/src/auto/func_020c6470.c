/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
    u8 unk_30[0x1c];
    void *unk_4c;
} Obj;

M2C_UNK func_020b5540(u8);                          /* extern */
M2C_UNK func_020c46b4(M2C_UNK);                     /* extern */

void func_020c6470(void) {
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) =
        (s16) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) - 1);
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) == 0) {
        func_020b5540((u8) ((Obj *) &data_0213b890)->unk_2c);
        func_020c46b4(0);
    }
}
