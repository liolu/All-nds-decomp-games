/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk1;

typedef struct {
    u8 unk_00[0xa6];
    s16 unk_a6;
} Obj;

s32 func_020ac214(M2C_UNK);                         /* extern */

s32 func_020a8d94(void *arg0) {
    s16 temp_r1;
    Obj *var_r0;

    var_r0  = (Obj *) arg0;
    temp_r1 = var_r0->unk_a6;
    if ((temp_r1 == 0) || (var_r0->unk_a6 = (s16) (temp_r1 + 1), ((s32) var_r0->unk_a6 > 6))) {
        var_r0->unk_a6 = 1;
        var_r0         = (Obj *) ((void *) (((Unk1 *) &data_0213bdcc)->unk_48 & 1));
        if (var_r0 != NULL) {
            var_r0 = (Obj *) ((void *) func_020ac214(0));
        }
    }
    return (s32) var_r0;
}
