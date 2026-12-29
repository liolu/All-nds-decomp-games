/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s8 unk_20;
    s8 unk_21;
    s8 unk_22;
    u8 unk_23;
    u8 unk_24[0x28];
    void *unk_4c;
} Obj;

void func_020c5da8();

void func_020c7ae4(void) {
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xA9) != 0) {
        ((Obj *) &data_0213b890)->unk_20 = 2;
        ((Obj *) &data_0213b890)->unk_21 = 0;
        ((Obj *) &data_0213b890)->unk_22 = 0;
        ((Obj *) &data_0213b890)->unk_23 = 0U;
        return;
    }
    ((Obj *) &data_0213b890)->unk_23                         = (u8) (((Obj *) &data_0213b890)->unk_23 + 1);
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xD6)  = 1;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xD7)  = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0xD8) = 0xC;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0xDA) = 3;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xE5)  = 1;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) = 1;
    func_020c5da8(1);
}
