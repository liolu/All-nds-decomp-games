/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

s32 func_020ce94c(void) {
    if ((M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x143) == 5) &&
        (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x138) == 0)) {
        return 1;
    }
    return 0;
}
