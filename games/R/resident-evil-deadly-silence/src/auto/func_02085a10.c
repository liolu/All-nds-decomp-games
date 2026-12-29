/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;

s32 func_020858ec(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s16 func_02103720(M2C_UNK *, M2C_UNK);              /* extern */

s32 func_02085a10(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    arg0->unk_04 = func_02103720((s32 *) data_0213b1b4, arg2);
    if (arg0->unk_04 == 0) {
        return 0;
    }
    return func_020858ec(arg0, arg1, arg2, arg3);
}
