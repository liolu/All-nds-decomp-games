/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
    u8 unk_22[0x2];
    s8 unk_24;
    u8 unk_25[0x27];
    void *unk_4c;
} Obj;

extern u8 data_0213ad84;
extern M2C_UNK data_0213b890;

void func_020a4bd4(void) {
    if (data_0213ad84 != 0) {
        return;
    }
    ((Obj *) &data_0213b890)->unk_24                     = 0x20;
    ((Obj *) &data_0213b890)->unk_21                     = 1;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0) = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 2) = 0;
}
