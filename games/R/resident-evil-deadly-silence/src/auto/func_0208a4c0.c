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
    s16 unk_00;
    s16 unk_02;
} Obj;

void func_0208a4c0(Unk1 *arg0, Unk2 *arg1, Obj *arg2) {
    arg2->unk_00 = (s16) (arg0->unk_00 + arg1->unk_00);
    arg2->unk_02 = (s16) (arg0->unk_02 + arg1->unk_02);
}
