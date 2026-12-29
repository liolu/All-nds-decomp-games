#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x22];
    s8 unk_22;
} Obj;

void func_0208850c(void) {
    ((Obj *) &data_021375ac)->unk_22 = 1;
}
