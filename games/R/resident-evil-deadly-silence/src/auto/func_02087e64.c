#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s16 unk_2c;
} Obj;

void func_02087e64(s32 arg0) {
    ((Obj *) &data_021375ac)->unk_2c = (s16) arg0;
}
