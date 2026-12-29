#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_020dbd54(Obj *arg0) {
    if (arg0->unk_04 == 0) {
        arg0->unk_04 = 1;
    }
}
