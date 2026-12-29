#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x22];
    s8 unk_22;
    s8 unk_23;
} Obj;

void func_0209093c(void) {
    ((Obj *) &data_0213af7c)->unk_22 = 0;
    ((Obj *) &data_0213af7c)->unk_23 = 0;
}
