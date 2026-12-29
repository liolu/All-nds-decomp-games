/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    u8 unk_24;
} Obj;

M2C_UNK func_0206fcf8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s8 *data_02137ed8;
extern M2C_UNK data_0213ad3c;
extern M2C_UNK data_0213ae4c;
extern M2C_UNK data_0213b890;

void func_02097424(void) {
    if (((Obj *) &data_0213b890)->unk_24 == 0) {
        if ((((Unk1 *) &data_0213ad3c)->unk_02 & 0x30) || (((Unk2 *) &data_0213ae4c)->unk_02 != 0)) {
            func_0206fcf8(0, 2, 1, 0x100);
            *data_02137ed8 = 2;
        }
    } else {
        ((Obj *) &data_0213b890)->unk_24 = (u8) (((Obj *) &data_0213b890)->unk_24 - 1);
    }
}
