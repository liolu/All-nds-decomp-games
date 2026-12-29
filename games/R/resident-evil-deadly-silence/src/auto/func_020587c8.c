/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    u8 unk_90;
    u8 unk_91[0x3];
    s8 unk_94;
} Unk1;

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Obj;

s16 func_02056ff0();                                /* extern */
M2C_UNK func_0206fcf8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_020587c8(void) {
    data_0212d000 = func_02056ff0();
    if ((s32) data_0212d000 >= 0) {
        func_0206fcf8(0, 1, 1, 0x80);
        ((Obj *) &data_0213daa8)->unk_74  = (u16) (((Obj *) &data_0213daa8)->unk_74 & ~0x80);
        data_0213746c                     = 1;
        ((Unk1 *) &data_0213b890)->unk_94 = 1;
        ((Unk1 *) &data_0213b890)->unk_90 = (u8) (((Unk1 *) &data_0213b890)->unk_90 | 0x10);
    }
}
