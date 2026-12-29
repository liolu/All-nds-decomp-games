/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk1;

typedef struct {
    u8 unk_00[0x92];
    s8 unk_92;
    s8 unk_93;
} Obj;

s32 func_020ac214(M2C_UNK);                         /* extern */

s32 func_020a8d54(Obj *arg0) {
    s32 var_r0;

    arg0->unk_92 = 0x15;
    arg0->unk_93 = 0;
    var_r0       = ((Unk1 *) &data_0213bdcc)->unk_48 & 1;
    if (var_r0 != 0) {
        var_r0 = func_020ac214(0);
    }
    return var_r0;
}
