/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    s32 unk_fc;
} Obj;

M2C_UNK func_020f4914(s32);                         /* extern */

M2C_UNK *func_020f48d0(void) {
    s32 temp_r0;

    temp_r0 = ((Obj *) &data_021543a4)->unk_fc & 0x80;
    if (temp_r0 == 0) {
        func_020f4914(temp_r0);
        ((Obj *) &data_021543a4)->unk_fc = (s32) (((Obj *) &data_021543a4)->unk_fc | 0x80);
    }
    return &data_021544d4;
}
