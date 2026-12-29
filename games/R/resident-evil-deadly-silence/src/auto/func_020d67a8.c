/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
    u8 unk_22[0x2];
    s8 unk_24;
} Obj;

M2C_UNK func_021007e8(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

void func_020d67a8(void) {
    func_021007e8(0x04000050, 8, 7, 0x10, 0);
    *(s32 *) 0x04000000              = (*(s32 *) 0x04000000 & ~0x1F00) | 0xF00;
    ((Obj *) &data_0213b890)->unk_24 = 0x40;
    ((Obj *) &data_0213b890)->unk_21 = 1;
}
