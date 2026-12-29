#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
    u8 unk_14[0x8];
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    M2C_UNK *unk_3c;
    M2C_UNK *unk_40;
    M2C_UNK *unk_44;
} Obj;

extern M2C_UNK func_0210928c;
extern M2C_UNK func_021092b8;

s32 func_02108c18(Obj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK *arg6, M2C_UNK *arg7) {
    M2C_UNK *var_r1;
    M2C_UNK *var_r2;

    arg0->unk_1c = arg1;
    arg0->unk_24 = arg3;
    arg0->unk_30 = arg2;
    arg0->unk_20 = (s32) arg0->unk_30;
    arg0->unk_2c = arg5;
    var_r2       = arg6;
    arg0->unk_34 = arg4;
    arg0->unk_28 = (s32) arg0->unk_34;
    if (var_r2 == NULL) {
        var_r2 = &func_021092b8;
    }
    var_r1       = arg7;
    arg0->unk_3c = var_r2;
    if (var_r1 == NULL) {
        var_r1 = &func_0210928c;
    }
    arg0->unk_40 = var_r1;
    arg0->unk_44 = (M2C_UNK *) arg0->unk_3c;
    arg0->unk_38 = 0;
    arg0->unk_10 = (s32) (arg0->unk_10 | 2);
    return 1;
}
