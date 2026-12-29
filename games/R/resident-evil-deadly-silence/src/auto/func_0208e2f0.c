/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

s32 func_0208e2f0(void) {
    s32 var_r0;

    if (((Obj *) &data_0213ad3c)->unk_02 & 0x20) {
        if (((Obj *) &data_0213ad3c)->unk_02 & 0x4010) {
            var_r0 = 0;
        } else {
            var_r0 = 2;
        }
        return var_r0;
    }
    if (((Obj *) &data_0213ad3c)->unk_02 & 0x4010) {
        return 1;
    }
    return 0;
}
