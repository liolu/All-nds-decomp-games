#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1a8];
    s32 unk_1a8;
} Obj;

s32 func_02004950(void) {
    if ((s32) ((Obj *) &data_02136eb0)->unk_1a8 < 0) {
        return 1;
    }
    return 0;
}
