#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

void func_020e302c(Obj *arg0) {
    if (arg0->unk_0c == 3) {
        arg0->unk_0c = 0;
    }
}
