#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x23];
    s8 unk_23;
} Obj;

void func_0209089c(void) {
    ((Obj *) &data_0213af7c)->unk_23 = 0x49;
}
