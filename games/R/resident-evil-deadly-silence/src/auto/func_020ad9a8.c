/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf4d];
    u8 unk_f4d;
} Obj;

s32 func_020ad9a8(void) {
    if ((((Obj *) &data_02143cc0)->unk_f4d == 1) || (((Obj *) &data_02143cc0)->unk_f4d == 3)) {
        return 1;
    }
    return 0;
}
