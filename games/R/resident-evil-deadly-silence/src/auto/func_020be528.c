/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
} Unk1;

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
    s8 unk_22;
    s8 unk_23;
    u8 unk_24[0x4];
    s32 unk_28;
} Obj;

s32 func_020be1c8();
M2C_UNK func_0206fcf8(); /* extern */
extern M2C_UNK data_0213ad3c;
extern u8 data_0213ad84;
extern M2C_UNK data_0213ad98;
extern M2C_UNK data_0213b890;

void func_020be528(void) {
    if ((data_0213ad84 == 0) && (((Obj *) &data_0213b890)->unk_28 == 0) && !(((Unk1 *) &data_0213ad98)->unk_05 & 0x80) &&
        (((Unk2 *) &data_0213ad3c)->unk_02 & 0x10)) {
        if (func_020be1c8() != 0) {
            ((Obj *) &data_0213b890)->unk_28 = 1;
            ((Obj *) &data_0213b890)->unk_21 = 3;
            ((Obj *) &data_0213b890)->unk_22 = 0;
            ((Obj *) &data_0213b890)->unk_23 = 0;
            return;
        }
        ((Obj *) &data_0213b890)->unk_28 = 1;
        ((Obj *) &data_0213b890)->unk_21 = 4;
        ((Obj *) &data_0213b890)->unk_22 = 0;
        ((Obj *) &data_0213b890)->unk_23 = 0;
        func_0206fcf8(4, 1, 1, 0x100);
    }
}
