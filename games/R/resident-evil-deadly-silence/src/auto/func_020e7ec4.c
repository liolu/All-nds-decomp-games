/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

M2C_UNK func_020e7f08(M2C_UNK);

s32 func_020e7ec4(s32 arg0, s32 arg1) {
    Obj *temp_r0;

    if (data_02153df4 == 0) {
        return -1;
    }
    temp_r0 = (Obj *) func_020e7f08(arg0);
    if ((s32) temp_r0 == 0) {
        return -3;
    }
    *(M2C_UNK *) arg1 = (s32) temp_r0->unk_0c;
    return 0;
}
