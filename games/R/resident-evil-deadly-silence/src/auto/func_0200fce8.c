#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
} Unk1;

typedef struct {
    u8 unk_00[0xe8];
    u8 unk_e8;
    u8 unk_e9;
    u8 unk_ea;
} Obj;

void func_0207164c(void);

void func_0200fce8(Obj *arg0) {
    arg0->unk_e8 = (u8) ((Unk1 *) &data_0213ad98)->unk_03;
    arg0->unk_e9 = (u8) ((Unk1 *) &data_0213ad98)->unk_01;
    arg0->unk_ea = (u8) ((Unk1 *) &data_0213ad98)->unk_00;
    func_0207164c();
}
