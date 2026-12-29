#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x91];
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
} Obj;

void func_0208b398(Obj *arg0) {
    arg0->unk_91 = 0;
    arg0->unk_92 = 1;
    arg0->unk_93 = 0;
}
