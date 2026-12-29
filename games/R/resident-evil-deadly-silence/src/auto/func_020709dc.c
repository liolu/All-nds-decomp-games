/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf];
    u8 unk_0f;
} Obj;

M2C_UNK func_0200e9d4(M2C_UNK, M2C_UNK);

s32 func_020709dc(s32 arg0) {
    if (func_0200e9d4((s32) ((M2C_UNK *) ((s8 *) &data_0211d8a0 + (arg0 * 2))), (s32) ((Obj *) &data_02143cc0)->unk_0f) != 0) {
        return 1;
    }
    return 0;
}
