#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

s32 func_02005560(void) {
    if (data_02137264 != NULL) {
        return ((Obj *) data_02137264)->unk_08;
    }
    return 0;
}
