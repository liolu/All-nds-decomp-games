/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 unk_00;
    s8 unk_01;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
} Obj;

s8 func_020133a8(M2C_UNK);                          /* extern */
M2C_UNK func_020b8324(M2C_UNK);                     /* extern */

s32 func_020c0148(Unk2 *arg0) {
    s32 var_r5;
    s8 var_r0;
    u8 temp_r1;

    if (((Obj *) &data_0213ad98)->unk_05 & 0x80) {
        return 0;
    }
    var_r5 = 0;
    var_r0 = func_020133a8(3);
    if (((Unk1 *) &data_0213ad3c)->unk_02 & 0x20) {
        var_r0 = arg0->unk_01;
    }
    temp_r1 = (u8) arg0->unk_01;
    if ((temp_r1 == var_r0) && (temp_r1 == 1)) {
        var_r5       = 1;
        arg0->unk_00 = 1;
        func_020b8324(2);
    }
    return var_r5;
}
