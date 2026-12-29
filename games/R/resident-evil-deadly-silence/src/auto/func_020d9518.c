#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x50];
    s32 unk_50;
} Obj;

void func_020d9518(void) {
    ((Obj *) &data_0213bdcc)->unk_50  = 0;
    ((Unk1 *) &data_0213ad98)->unk_10 = 0;
}
