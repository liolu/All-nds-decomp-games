/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
} Obj;

s32 func_020594f8(Obj *arg0) {
    ((s8 *) &data_0213db26)[(M2C_FIELD(arg0->unk_08, u8 *, 1) * 0x38)] = 0;
    return 2;
}
