/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    u8 unk_21;
    u8 unk_22[0xa];
    s32 unk_2c;
    u8 unk_30[0x1c];
    void *unk_4c;
} Obj;

M2C_UNK func_020b5540(u8);                          /* extern */
M2C_UNK func_020b67e8();                            /* extern */
M2C_UNK func_020c46b4(M2C_UNK);                     /* extern */

void func_020c63e8(void) {
    switch (((Obj *) &data_0213b890)->unk_21) { /* irregular */
        case 0:
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x32C) = 0xAU;
            ((Obj *) &data_0213b890)->unk_21                         = 1U;
            return;
        case 1:
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x32C) =
                (u8) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x32C) - 1);
            if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x32C) == 0) {
                func_020b67e8();
                func_020b5540((u8) ((Obj *) &data_0213b890)->unk_2c);
                func_020c46b4(0);
            }
            return;
    }
}
