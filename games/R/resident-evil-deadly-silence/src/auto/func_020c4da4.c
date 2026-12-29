#include "engine.h"
#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
    u8 unk_08[0x2];
    s16 unk_0a;
    s16 unk_0c;
    u8 unk_0e[0x2];
    s16 unk_10;
    s16 unk_12;
} Obj;

void func_020c4da4(Obj *arg0, Unk1 *arg1) {
    arg0->unk_10 = (s16) arg1->unk_00;
    arg0->unk_12 = (s16) arg1->unk_02;
    arg0->unk_0a = (s16) arg1->unk_04;
    arg0->unk_0c = (s16) arg1->unk_06;
    arg0->unk_04 = (s16) arg1->unk_08;
    arg0->unk_06 = (s16) arg1->unk_0a;
}
