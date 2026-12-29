/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x22];
    u8 unk_22;
    u8 unk_23[0x29];
    void *unk_4c;
} Obj;

M2C_UNK func_020b3a00(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_020b5540(M2C_UNK);                     /* extern */
M2C_UNK func_020c4798(M2C_UNK);                     /* extern */

void func_020d2664(void) {
    switch (((Obj *) &data_0213b890)->unk_22) { /* irregular */
        case 0:
            ((Obj *) &data_0213b890)->unk_22                        = 1U;
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xE4) = 1;
            func_020b3a00(&data_0213be20, 0xB);
            return;
        case 1:
            if ((u32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xE5) >= 0x28U) {
                func_020b5540(1);
                func_020c4798(3);
            }
            return;
    }
}
