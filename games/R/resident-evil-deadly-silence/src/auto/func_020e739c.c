#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

void func_020e739c(Obj *arg0, s32 arg1) {
    if ((s32) arg0 != 0) {
        arg0->unk_0c = arg1;
    }
}
