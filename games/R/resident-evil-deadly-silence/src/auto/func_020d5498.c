/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    u8 *unk_4c;
} Obj;

s32 func_020d5498(s32 arg0) {
    s32 var_r2;

    var_r2 = 1;
    if (!(*((Obj *) &data_0213b890)->unk_4c & (1 << arg0))) {
        var_r2 = 0;
    }
    return var_r2;
}
