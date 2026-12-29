#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb];
    s8 unk_0b;
} Obj;

void func_020884cc(void) {
    ((Obj *) &data_021375ac)->unk_0b = 0;
}
