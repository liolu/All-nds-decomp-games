#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2b6];
    u8 unk_2b6;
} Obj;

void func_02070f98(void) {
    if (((Obj *) &data_0213bdcc)->unk_2b6 != 0) {
        ((Obj *) &data_0213bdcc)->unk_2b6 = 0U;
    }
}
