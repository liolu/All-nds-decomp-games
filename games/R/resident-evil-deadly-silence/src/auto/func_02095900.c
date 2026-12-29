#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x101];
    u8 unk_101;
} Obj;

void func_02095900(void) {
    if (((Obj *) &data_0213bb18)->unk_101 == 0) {
        ((Obj *) &data_0213bb18)->unk_101 = 1U;
    }
}
