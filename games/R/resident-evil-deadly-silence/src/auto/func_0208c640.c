#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4be];
    s8 unk_4be;
    u8 unk_4bf;
    s16 unk_4c0;
    s16 unk_4c2;
} Obj;

void func_0208c640(Obj *arg0) {
    arg0->unk_4c0 = 0;
    arg0->unk_4c2 = 0;
    arg0->unk_4be = 0;
}
