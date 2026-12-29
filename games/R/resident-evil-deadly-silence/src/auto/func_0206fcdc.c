/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03[0x7];
    u8 unk_0a;
} Obj;

void func_0206fcdc(void) {
    ((Obj *) &data_0213ad84)->unk_00 = (u8) ((Obj *) &data_0213ad84)->unk_02;
    ((Obj *) &data_0213ad84)->unk_01 = (u8) ((Obj *) &data_0213ad84)->unk_0a;
}
