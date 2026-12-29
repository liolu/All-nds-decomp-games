/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1f];
    s8 unk_1f;
    u8 unk_20;
    s8 unk_21;
    u8 unk_22[0x2];
    u8 unk_24;
    u8 unk_25;
    s16 unk_26;
    u8 unk_28[0x24];
    void *unk_4c;
} Obj;

M2C_UNK func_02092dd4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020b5540(M2C_UNK);                     /* extern */
M2C_UNK func_020b64fc(M2C_UNK);                     /* extern */
M2C_UNK func_020b6820(s32);                         /* extern */

void func_020d18a0(void) {
    ((Obj *) &data_0213b890)->unk_26 = 0x78;
    ((Obj *) &data_0213b890)->unk_1f = 8;
    if (((Obj *) &data_0213b890)->unk_24 == 2) {
        func_02092dd4(0x1C, 0);
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xFA) = 7;
        ((Obj *) &data_0213b890)->unk_21                        = 1;
        return;
    }
    func_02092dd4(0x1B, 0);
    func_020b6820(0x299);
    func_020b64fc(2);
    func_020b5540(1);
    ((Obj *) &data_0213b890)->unk_21 = 1;
}
