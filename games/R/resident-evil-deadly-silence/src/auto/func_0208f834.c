#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb0];
    s8 unk_b0;
} Obj;

void func_0208f834(s32 arg0) {
    ((Obj *) &data_0213b2b4)->unk_b0 = (s8) arg0;
}
