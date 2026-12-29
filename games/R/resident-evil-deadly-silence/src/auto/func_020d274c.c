/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1f];
    u8 unk_1f;
    u8 unk_20;
    s8 unk_21;
    u8 unk_22;
    u8 unk_23[0x29];
    void *unk_4c;
} Obj;

M2C_UNK func_020d2040();                            /* extern */

void func_020d274c(void) {
    switch (((Obj *) &data_0213b890)->unk_22) { /* irregular */
        case 0:
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0xD4) = 0;
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0xD0) = 0;
            ((Obj *) &data_0213b890)->unk_1f                         = 0x2DU;
            ((Obj *) &data_0213b890)->unk_22                         = 1U;
            return;
        case 1:
            func_020d2040();
            ((Obj *) &data_0213b890)->unk_1f = (u8) (((Obj *) &data_0213b890)->unk_1f - 1);
            if (((Obj *) &data_0213b890)->unk_1f == 0) {
                ((Obj *) &data_0213b890)->unk_21 = 1;
                ((Obj *) &data_0213b890)->unk_22 = 0U;
            }
            return;
    }
}
