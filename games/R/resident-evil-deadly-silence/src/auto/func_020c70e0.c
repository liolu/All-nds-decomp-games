/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
    s8 unk_22;
    u8 unk_23;
    u8 unk_24[0x28];
    void *unk_4c;
} Obj;

void func_020c70e0(void) {
    s16 temp_r1;
    s8 var_r0;

    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) =
        (s16) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) - 1);
    temp_r1 = M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10);
    if (temp_r1 == 0) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) = 0;
        if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x4B) == 1) {
            ((Obj *) &data_0213b890)->unk_21 = 4;
            ((Obj *) &data_0213b890)->unk_22 = 0;
            return;
        }
        ((Obj *) &data_0213b890)->unk_23                         = (u8) (((Obj *) &data_0213b890)->unk_23 + 1);
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) = 0x1E;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12) = 0;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x4A)  = 0;
        return;
    }
    if (!(temp_r1 & 0x10)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x4A) = var_r0;
}
