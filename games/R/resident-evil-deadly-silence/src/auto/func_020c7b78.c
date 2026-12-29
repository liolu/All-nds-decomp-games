/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1f];
    s8 unk_1f;
    u8 unk_20[0x3];
    u8 unk_23;
    u8 unk_24[0x28];
    void *unk_4c;
} Obj;

void func_020c5e34();
s32 func_020c5ec8();                                /* extern */

s32 func_020c7b78(void) {
    s32 var_r0;

    ((Obj *) &data_0213b890)->unk_1f                        = 1;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xA9) = 0;
    var_r0                                                  = func_020c5ec8();
    if (var_r0 == -1) {
        ((Obj *) &data_0213b890)->unk_23 = (u8) (((Obj *) &data_0213b890)->unk_23 + 1);
        return (s32) &data_0213b890;
    }
    if (var_r0 == -2) {
        ((Obj *) &data_0213b890)->unk_23                        = (u8) (((Obj *) &data_0213b890)->unk_23 + 1);
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xA9) = 1;
        return (s32) &data_0213b890;
    }
    if ((var_r0 > -4) && (var_r0 != 0)) {
        func_020c5e34(var_r0, (s32) (((Obj *) &data_0213b890)->unk_4c + 0xCA +
                                     (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) * 0x12)));
        var_r0 = (s32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEF);
        if (var_r0 != 7) {
            var_r0                                                  = 0;
            M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xF2) = 0;
        }
    }
    return var_r0;
}
