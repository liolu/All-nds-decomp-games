/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    s32 unk_0c;
    s32 unk_10;
    u8 unk_14[0x28];
    s32 unk_3c;
} Obj;

M2C_UNK func_020e40e4(M2C_UNK *, M2C_UNK *);        /* extern */

s32 func_020e3bac(Obj *arg0, s32 arg1) {
    M2C_UNK (*temp_r2)(s32, M2C_UNK);

    if (arg0 == NULL) {
        func_020e40e4(&data_021304a0, &data_021304ac);
        return 0;
    }
    if (arg0->unk_04 == 0) {
        func_020e40e4(&data_021304c8, &data_021304d4);
        return 0;
    }
    if (arg1 == 1) {
        return arg0->unk_0c;
    }
    if (arg1 == 0) {
        return arg0->unk_10;
    }
    temp_r2 = M2C_FIELD(arg0, M2C_UNK(**)(s32, M2C_UNK), 0x38);
    if (temp_r2 != NULL) {
        temp_r2(arg0->unk_3c, -3);
    }
    return 0;
}
