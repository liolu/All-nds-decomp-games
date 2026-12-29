/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0xd5];
    s16 unk_16e;
} Obj;

s32 func_020adcf8(M2C_UNK, s16);                    /* extern */

s32 func_020a9f08(Obj *arg0) {
    s32 var_r0;

    if ((func_020adcf8(0, arg0->unk_16e) != 0) && (arg0->unk_98 == 0)) {
        arg0->unk_93 = (u8) (arg0->unk_93 + 1);
    }
    var_r0 = ((Unk1 *) &data_0213ad98)->unk_20 & 0x14;
    if (var_r0 != 0) {
        var_r0       = 5;
        arg0->unk_93 = 5U;
    }
    return var_r0;
}
