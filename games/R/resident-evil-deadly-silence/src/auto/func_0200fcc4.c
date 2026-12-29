#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe8];
    u8 unk_e8;
    u8 unk_e9;
    u8 unk_ea;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
} Obj;

void func_0200fcc4(Unk1 *arg0) {
    ((Obj *) &data_0213ad98)->unk_03 = (u8) arg0->unk_e8;
    ((Obj *) &data_0213ad98)->unk_01 = (u8) arg0->unk_e9;
    ((Obj *) &data_0213ad98)->unk_00 = (u8) arg0->unk_ea;
}
