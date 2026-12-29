#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
} Obj;

void func_02070ecc(Unk1 *arg0, Obj *arg1) {
    arg1->unk_00 = (u8) arg0->unk_00;
    arg1->unk_01 = (u8) arg0->unk_01;
    arg1->unk_02 = (u8) arg0->unk_02;
    arg1->unk_03 = (u8) arg0->unk_03;
}
