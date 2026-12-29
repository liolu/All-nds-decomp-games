/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    u8 unk_1c[0x4];
    s32 unk_20;
    s32 unk_24;
    u8 unk_28[0x14];
    s32 unk_3c;
} Obj;

void func_020e40e4(M2C_UNK, M2C_UNK);

s32 func_020e3498(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK (*temp_r2)(s32, M2C_UNK);
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    if ((s32) arg0 == 0) {
        func_020e40e4((s32) &data_02130308, (s32) &data_02130314);
        return 0;
    }
    if (arg0->unk_04 == 0) {
        func_020e40e4((s32) &data_02130330, (s32) &data_0213033c);
        return 0;
    }
    if (arg1 == 0) {
        var_r4  = arg0->unk_10;
        temp_r0 = arg0->unk_24 + (arg0->unk_20 - arg0->unk_14);
        if (var_r4 >= temp_r0) {
            var_r4 = temp_r0;
        }
        if (var_r4 >= arg2) {
            var_r4 = arg2;
        }
    } else if (arg1 == 1) {
        var_r4    = arg0->unk_0c;
        temp_r0_2 = arg0->unk_24 + (arg0->unk_20 - arg0->unk_18);
        if (var_r4 >= temp_r0_2) {
            var_r4 = temp_r0_2;
        }
        if (var_r4 >= arg2) {
            var_r4 = arg2;
        }
    } else {
        temp_r2 = M2C_FIELD((s32) arg0, M2C_UNK(**)(s32, M2C_UNK), 0x38);
        var_r4  = 0;
        if (temp_r2 != NULL) {
            temp_r2(arg0->unk_3c, -3);
        }
    }
    *(M2C_UNK *) arg3 = var_r4;
    if (var_r4 == arg2) {
        return 1;
    }
    return 0;
}
