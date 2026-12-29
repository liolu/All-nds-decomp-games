#include "engine.h"
#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
} Unk2;

typedef struct {
    s16 unk_00;
    s16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x28];
    s16 unk_28;
    s16 unk_2a;
    s16 unk_2c;
    s16 unk_2e;
} Obj;

void func_020e3180(Obj *arg0, Unk1 *arg1, Unk2 *arg2) {
    arg0->unk_28 = (s16) arg1->unk_00;
    arg0->unk_2a = (s16) arg2->unk_00;
    arg0->unk_2c = (s16) arg1->unk_02;
    arg0->unk_2e = (s16) arg2->unk_02;
}
