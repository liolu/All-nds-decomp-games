#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24f];
    s8 unk_24f;
} Obj;

void func_020b5540(s32 arg0) {
    ((Obj *) &data_0213daa8)->unk_24f = (s8) arg0;
}
