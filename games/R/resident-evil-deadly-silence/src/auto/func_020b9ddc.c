#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x278];
    s8 unk_278;
} Obj;

void func_020b9ddc(void) {
    ((Obj *) &data_0213b890)->unk_278 = 3;
}
