/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
    u8 unk_22[0x4];
    s16 unk_26;
    u8 unk_28[0x24];
    void *unk_4c;
} Obj;

M2C_UNK func_020b5540(M2C_UNK);                     /* extern */
M2C_UNK func_020cefd0();                            /* extern */

void func_020cf438(void) {
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x11E) != M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x11C)) {
        func_020cefd0();
        return;
    }
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x11D) == 0) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x11B) =
            (u8) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x11B) + 1);
        if ((u32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x11B) >= 6U) {
            func_020b5540(1);
            ((Obj *) &data_0213b890)->unk_26 = 0x1E;
            ((Obj *) &data_0213b890)->unk_21 = 4;
            return;
        }
        goto block_6;
    }
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x11B) = 0U;
block_6:
    ((Obj *) &data_0213b890)->unk_21 = 0;
}
