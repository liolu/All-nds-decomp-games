#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_0200e254(s32 arg0) {
    ((Obj *) data_021372d4)->unk_04 = (s32) (((Obj *) data_021372d4)->unk_04 & ~(1 << arg0));
}
