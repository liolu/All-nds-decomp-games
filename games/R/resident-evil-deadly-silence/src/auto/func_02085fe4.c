#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s8 unk_08;
} Obj;

void func_02085fe4(void) {
    ((Obj *) &data_021374cc)->unk_08 = 1;
}
