#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
    s8 unk_1a;
    u8 unk_1b[0x4];
    s8 unk_1f;
    s8 unk_20;
} Obj;

void func_020b9cdc(void) {
    ((Obj *) &data_0213acfc)->unk_1f = 0;
    ((Obj *) &data_0213acfc)->unk_20 = 0;
    ((Obj *) &data_0213acfc)->unk_18 = 0;
    ((Obj *) &data_0213acfc)->unk_1a = 0;
}
