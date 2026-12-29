#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
} Obj;

void func_02105324(Obj *arg0) {
    arg0->unk_00 = 0;
    arg0->unk_08 = 0;
}
