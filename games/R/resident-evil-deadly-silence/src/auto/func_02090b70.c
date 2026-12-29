#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x168];
    s8 unk_168;
} Obj;

void func_02090b70(Obj *arg0) {
    arg0->unk_168 = 1;
}
