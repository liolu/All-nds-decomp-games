/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk2;

typedef struct {
    u8 unk_00[0x1fc];
    s32 unk_1fc;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

s32 func_020b39e4(M2C_UNK *, M2C_UNK);              /* extern */

u8 func_020ad87c(void) {
    if (((Obj *) &data_0213ad48)->unk_04 != 0) {
        return (u8) ((u32) (((Unk1 *) &data_0213bb18)->unk_1fc << 0x16) >> 0x1E);
    }
    if (((Unk2 *) &data_0213bdcc)->unk_48 & 0x20000) {
        if (func_020b39e4(&data_0213be00, 0x70) != 0) {
            return 2U;
        }
        if (func_020b39e4(&data_0213be00, 0x6F) != 0) {
            return 1U;
        }
        goto block_9;
    }
    if (func_020b39e4(&data_0213be00, 0x2A) != 0) {
        return 1U;
    }
block_9:
    return 0U;
}
