#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
} Obj;

void func_02085f2c(void) {
    ((Obj *) &data_021374cc)->unk_10 = (u16) (((Obj *) &data_021374cc)->unk_10 + 1);
}
