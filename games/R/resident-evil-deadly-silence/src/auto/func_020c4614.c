/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x16];
    u8 unk_16;
    u8 unk_17[0x9];
    s8 unk_20;
    u8 unk_21[0x17];
    u8 unk_38;
    u8 unk_39[0x7];
    M2C_UNK *unk_40;
} Obj;

M2C_UNK func_0206fcf8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020c46d4();                            /* extern */
extern M2C_UNK func_020c45b0;

void func_020c4614(void) {
    func_020c46d4();
    ((Obj *) &data_0213b890)->unk_20 = 0;
    ((Obj *) &data_0213b890)->unk_40 = &func_020c45b0;
    if (*((u8 *) ((s8 *) &data_0212561a + (((Obj *) &data_0213b890)->unk_38 * 8))) != 0) {
        func_0206fcf8(1, 1, 1, 0x100);
    }
    if (*((u8 *) ((s8 *) &data_0212561a + (((Obj *) &data_0213b890)->unk_16 * 8))) != 0) {
        func_0206fcf8(1, 1, 1, 0x100);
    }
    func_0206fcf8(0, 1, 1, 0x100);
}
