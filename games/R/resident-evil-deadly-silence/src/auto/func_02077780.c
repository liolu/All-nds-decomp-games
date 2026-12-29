#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
    u8 unk_03[0x3];
    s16 unk_06;
} Obj;

void func_02077780(Obj *arg0) {
    arg0->unk_06 = 0x78;
    arg0->unk_02 = 1;
}
