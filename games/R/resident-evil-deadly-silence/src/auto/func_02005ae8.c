/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
    u8 unk_08[0x538];
    s32 unk_540;
} Obj;

s16 func_020e15fc(s32);                             /* extern */
M2C_UNK func_020e167c(s32, s16);                    /* extern */

s32 func_02005ae8(void) {
    s16 temp_r1;
    s32 var_r0;

    var_r0  = 0;
    temp_r1 = ((Obj *) data_02137264)->unk_06;
    if ((s32) temp_r1 > 0) {
        ((Obj *) data_02137264)->unk_04 = func_020e15fc(((Obj *) data_02137264)->unk_540);
        ((Obj *) data_02137264)->unk_04 = (s16) (((Obj *) data_02137264)->unk_04 + ((Obj *) data_02137264)->unk_06);
        if ((s32) ((Obj *) data_02137264)->unk_04 > 0) {
            ((Obj *) data_02137264)->unk_04 = 0;
            ((Obj *) data_02137264)->unk_06 = 0;
        }
        func_020e167c(((Obj *) data_02137264)->unk_540, ((Obj *) data_02137264)->unk_04);
        return 1;
    }
    if ((s32) temp_r1 < 0) {
        ((Obj *) data_02137264)->unk_04 = func_020e15fc(((Obj *) data_02137264)->unk_540);
        ((Obj *) data_02137264)->unk_04 = (s16) (((Obj *) data_02137264)->unk_04 + ((Obj *) data_02137264)->unk_06);
        if ((s32) ((Obj *) data_02137264)->unk_04 < -0x3C0) {
            ((Obj *) data_02137264)->unk_04 = -0x3C0;
            ((Obj *) data_02137264)->unk_06 = 0;
        }
        func_020e167c(((Obj *) data_02137264)->unk_540, ((Obj *) data_02137264)->unk_04);
        var_r0 = 1;
    }
    return var_r0;
}
