#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf44];
    void *unk_f44;
} Obj;

void func_0204a798(void) {
    M2C_FIELD(((Obj *) &data_02143cc0)->unk_f44, s32 *, 0x74) = 0x1FD;
}
