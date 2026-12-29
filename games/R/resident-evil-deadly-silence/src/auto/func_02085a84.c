#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x810];
    s8 unk_810;
} Obj;

void func_02085a84(Obj *arg0, s32 arg1) {
    arg0->unk_810 = (s8) arg1;
}
