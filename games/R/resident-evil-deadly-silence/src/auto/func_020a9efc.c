#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x93];
    s8 unk_93;
} Obj;

void func_020a9efc(Obj *arg0) {
    arg0->unk_93 = 5;
}
