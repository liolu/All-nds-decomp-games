/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xd0];
    void *unk_d0;
} Unk1;

typedef struct {
    u8 unk_00[0xf4d];
    u8 unk_f4d;
} Obj;

s32 func_020a0100(M2C_UNK);                         /* extern */
M2C_UNK func_020a04c8(M2C_UNK *, u8);               /* extern */
s32 func_020ad87c();                                /* extern */
M2C_UNK func_020add78(void *, M2C_UNK);             /* extern */

void func_020addfc(void) {
    M2C_UNK var_r4;

    if ((((Obj *) &data_02143cc0)->unk_f4d == 3) && (func_020ad87c() == 2)) {
        func_020a04c8(&data_02144d90, 0x8EU);
        var_r4 = 1;
    } else {
        func_020a04c8(&data_02144d90, ((s8 *) &data_02121ebc)[((Obj *) &data_02143cc0)->unk_f4d]);
        var_r4 = 0;
    }
    M2C_FIELD(((Unk1 *) &data_02144cc0)->unk_d0, s32 *, 0x14) = func_020a0100(1);
    func_020add78(((Unk1 *) &data_02144cc0)->unk_d0, var_r4);
}
