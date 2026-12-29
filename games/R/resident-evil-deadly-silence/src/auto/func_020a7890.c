#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x74];
    s16 unk_74;
} Obj;

void func_020a7890(void) {
    ((Obj *) &data_0213daa8)->unk_74 = 0;
}
