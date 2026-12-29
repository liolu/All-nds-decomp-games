#include "engine.h"
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0x2];
    s32 unk_04;
    s32 unk_08;
} Obj;

void func_0210461c(Obj *arg0) {
    arg0->unk_00 = 0;
    arg0->unk_04 = 0;
    arg0->unk_08 = 0;
}
