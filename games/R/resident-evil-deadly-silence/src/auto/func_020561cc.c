/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

s32 func_020561cc(void) {
    if ((((Obj *) &data_0213ad3c)->unk_02 & 0x10) || (((Unk1 *) &data_0213ae4c)->unk_02 != 0)) {
        return 1;
    }
    return 0;
}
