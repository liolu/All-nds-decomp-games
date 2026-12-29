#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x709];
    u8 unk_709;
} Obj;

u8 func_020d8908(void) {
    return ((Obj *) &data_0213caa0)->unk_709;
}
