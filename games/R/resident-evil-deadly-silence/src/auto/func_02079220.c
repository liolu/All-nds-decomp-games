/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa2];
    u8 unk_a2;
    u8 unk_a3;
    u8 unk_a4;
    u8 unk_a5;
} Obj;

void func_02079220(void) {
    ((Obj *) &data_0213b890)->unk_a4 = (u8) ((Obj *) &data_0213b890)->unk_a2;
    ((Obj *) &data_0213b890)->unk_a5 = (u8) ((Obj *) &data_0213b890)->unk_a3;
}
