#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
} Obj;

s32 func_02077c2c(void) {
    ((Obj *) &data_0213b2b4)->unk_0a = 1;
    return 0;
}
