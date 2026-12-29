/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12];
    u8 unk_12;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a[0x26f];
    u8 unk_279;
} Obj;

s32 func_020b39e4(M2C_UNK *, s32);                  /* extern */

s32 func_020ba40c(void) {
    if (func_020b39e4(&data_0213db0c, ((Obj *) &data_0213b890)->unk_09 - 0x1B) == 0) {
        return 0;
    }
    ((Unk1 *) &data_0213ad98)->unk_12 = (u8) ((Obj *) &data_0213b890)->unk_09;
    ((Obj *) &data_0213b890)->unk_279 = (u8) (((Obj *) &data_0213b890)->unk_279 | 0x80);
    return 1;
}
