/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x38];
    u8 unk_38;
    u8 unk_39[0x3];
    s32 unk_3c;
} Obj;

M2C_UNK func_02003560(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020063d0(M2C_UNK);                     /* extern */
M2C_UNK func_020c3c24(M2C_UNK, u8, s32);            /* extern */
extern u8 data_0213ad84;
extern M2C_UNK data_0213b890;

void func_020c45b0(void) {
    if (data_0213ad84 == 0) {
        *(s32 *) 0x04000000 &= ~0x1F00;
        func_020063d0(0);
        func_02003560(0, 0);
        func_020c3c24(0, ((Obj *) &data_0213b890)->unk_38, ((Obj *) &data_0213b890)->unk_3c);
    }
}
