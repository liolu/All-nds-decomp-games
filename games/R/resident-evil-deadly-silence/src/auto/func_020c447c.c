#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x74];
    s32 unk_74;
    s32 unk_78;
    s32 unk_7c;
    u8 unk_80[0x4];
    s32 unk_84;
    s32 unk_88;
    s32 unk_8c;
} Obj;

s32 func_020c447c(void) {
    s32 var_r0;

    var_r0 = 0;
    if (((Obj *) &data_0213b890)->unk_84 != ((Obj *) &data_0213b890)->unk_74) {
        var_r0 = 1;
    }
    if (((Obj *) &data_0213b890)->unk_88 != ((Obj *) &data_0213b890)->unk_78) {
        var_r0 = 1;
    }
    if (((Obj *) &data_0213b890)->unk_8c != ((Obj *) &data_0213b890)->unk_7c) {
        var_r0 = 1;
    }
    return var_r0;
}
