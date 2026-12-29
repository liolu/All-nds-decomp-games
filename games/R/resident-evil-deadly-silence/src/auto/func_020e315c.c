#include "engine.h"
#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x28];
    s16 unk_28;
    s16 unk_2a;
    s16 unk_2c;
    s16 unk_2e;
} Unk1;

typedef struct {
    s16 unk_00;
    s16 unk_02;
} Obj;

void func_020e315c(Unk1 *arg0, Obj *arg1, Unk2 *arg2) {
    arg1->unk_00 = (s16) arg0->unk_28;
    arg2->unk_00 = (s16) arg0->unk_2a;
    arg1->unk_02 = (s16) arg0->unk_2c;
    arg2->unk_02 = (s16) arg0->unk_2e;
}
