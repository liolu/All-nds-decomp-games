#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
} Obj;

void func_020174f0(Obj *arg0) {
    arg0->unk_0e = (u16) (arg0->unk_0e ^ 0x8000);
}
