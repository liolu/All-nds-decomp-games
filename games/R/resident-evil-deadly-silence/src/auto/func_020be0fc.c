/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1e];
    u8 unk_1e;
} Unk1;

typedef struct {
    u8 unk_00[0xb8];
    u8 *unk_b8;
} Obj;

s32 func_020be0a0(M2C_UNK);                         /* extern */

s32 func_020be0fc(void) {
    if (((u32) * ((Obj *) &data_0213b2b4)->unk_b8 >= 5U) && (func_020be0a0(0x38) == 0)) {
        ((Unk1 *) &data_0213b890)->unk_1e = (u8) (((Unk1 *) &data_0213b890)->unk_1e | 2);
        return 1;
    }
    return 0;
}
