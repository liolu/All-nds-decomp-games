#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1e];
    s8 unk_1e;
} Obj;

void func_02017b40(Obj *arg0) {
    arg0->unk_1e = 0;
}
