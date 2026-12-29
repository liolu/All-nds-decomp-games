/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x26];
    u16 unk_26;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

M2C_UNK func_020c4798(M2C_UNK);                     /* extern */
extern M2C_UNK data_0213ad30;
extern u8 data_0213ad84;
extern M2C_UNK data_0213b890;

void func_020d513c(void) {
    if (data_0213ad84 == 0) {
        if (((Obj *) &data_0213ad30)->unk_02 & 2) {
            func_020c4798(2);
        }
        ((Unk1 *) &data_0213b890)->unk_26 = (u16) (((Unk1 *) &data_0213b890)->unk_26 - 1);
        if (((Unk1 *) &data_0213b890)->unk_26 == 0) {
            func_020c4798(2);
        }
    }
}
