/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1a8];
    s32 unk_1a8;
} Obj;

s32 func_02004618(void) {
    if ((((Obj *) &data_02136eb0)->unk_1a8 == 1) || (((Obj *) &data_02136eb0)->unk_1a8 == 4) ||
        (((Obj *) &data_02136eb0)->unk_1a8 == 7)) {
        return 1;
    }
    return 0;
}
