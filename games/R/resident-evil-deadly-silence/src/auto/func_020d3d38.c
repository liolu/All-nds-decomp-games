/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

s32 func_020b7c6c();                             /* extern */

s32 func_020d3d38(void) {
    s32 var_r0;
    s32 var_r0_2;

    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x22) =
        (u16) ((s32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x28) / 384);
    if ((u32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x22) > 0x100U) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u16 *, 0x22) = 0x100U;
        var_r0_2 = func_020b7c6c(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x30));
        if (var_r0_2 == 0) {
            var_r0_2                                    = (s32) &data_0213b890;
            M2C_FIELD((s32) &data_0213b890, u8 *, 0x21) = (u8) (M2C_FIELD((s32) &data_0213b890, u8 *, 0x21) + 1);
        }
        return var_r0_2;
    }
    var_r0 = M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x30);
    if ((var_r0 < 4) && (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x3C) == 0)) {
        var_r0 = func_020b7c6c();
        if (var_r0 == 0) {
            var_r0                                      = (s32) &data_0213b890;
            M2C_FIELD((s32) &data_0213b890, u8 *, 0x21) = (u8) (M2C_FIELD((s32) &data_0213b890, u8 *, 0x21) + 1);
        }
    }
    return var_r0;
}
