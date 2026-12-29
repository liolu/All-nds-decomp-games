/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
    u8 unk_22[0x2];
    u8 unk_24;
    u8 unk_25;
    u16 unk_26;
} Obj;

void func_020c4b2c(void) {
    ((Obj *) &data_0213b890)->unk_24 = (u8) (((Obj *) &data_0213b890)->unk_24 - 1);
    ((Obj *) &data_0213b890)->unk_26 = (u16) (((Obj *) &data_0213b890)->unk_26 ^ -1);
    if (((Obj *) &data_0213b890)->unk_24 != 0) {
        return;
    }
    ((Obj *) &data_0213b890)->unk_26 = 0x1FFU;
    ((Obj *) &data_0213b890)->unk_24 = 8U;
    ((Obj *) &data_0213b890)->unk_21 = 1;
}
