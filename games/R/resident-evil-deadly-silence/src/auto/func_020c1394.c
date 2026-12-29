/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
} Unk1;

typedef struct {
    u8 unk_00[0x21];
    u8 unk_21;
} Obj;

s32 func_02092c04(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_020c13f8();                                /* extern */

s32 func_020c1394(void) {
    s32 var_r0;

    if (((Obj *) &data_0213b890)->unk_21 == 0) {
        ((Obj *) &data_0213b890)->unk_21  = 1U;
        ((Unk1 *) &data_0213ad98)->unk_05 = 0U;
        return func_02092c04(0xE742, 0, 9, 0);
    }
    var_r0 = ((Unk1 *) &data_0213ad98)->unk_05 & 0x80;
    if (var_r0 == 0) {
        var_r0 = func_020c13f8();
    }
    return var_r0;
}
