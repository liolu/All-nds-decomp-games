/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xec];
    s32 unk_ec;
    s32 unk_f0;
    s32 unk_f4;
} Obj;

M2C_UNK func_020fe144(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020fe364(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_020fe6f8(M2C_UNK *, M2C_UNK *, s32, s32, s32); /* extern */

void func_020f4914(void) {
    func_020fe144(&data_02154460, &data_021543f0, &data_021544d4);
    func_020fe6f8(&data_021544d4, &data_021544d4, ((Obj *) &data_021543a4)->unk_ec, ((Obj *) &data_021543a4)->unk_f0,
                  ((Obj *) &data_021543a4)->unk_f4);
    func_020fe364(&data_021544d4, &data_02154504);
}
