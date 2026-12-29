#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
} Obj;

s32 func_02085fb4(void) {
    if (((Obj *) &data_021374cc)->unk_08 == 1) {
        return 1;
    }
    return 0;
}
