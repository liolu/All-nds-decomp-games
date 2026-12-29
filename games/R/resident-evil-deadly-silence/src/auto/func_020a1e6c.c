#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x542];
    s8 unk_542;
} Obj;

void func_020a1e6c(void) {
    ((Obj *) &data_02147cc0)->unk_542 = 0;
}
