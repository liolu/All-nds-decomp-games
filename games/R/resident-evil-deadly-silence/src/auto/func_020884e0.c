#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s8 unk_10;
} Obj;

void func_020884e0(s32 arg0) {
    ((Obj *) &data_021375ac)->unk_10 = (s8) arg0;
}
