#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xd8];
    s16 unk_d8;
} Obj;

void func_020ad70c(s32 arg0) {
    ((Obj *) &data_02144bc0)->unk_d8 = (s16) arg0;
}
