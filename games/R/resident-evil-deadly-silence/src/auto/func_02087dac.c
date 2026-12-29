/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x32];
    s8 unk_32;
    s8 unk_33;
    s32 unk_34;
    s32 unk_38;
} Obj;

M2C_UNK func_020876c8(M2C_UNK, M2C_UNK);

s32 func_02087dac(s32 arg0, s32 arg1) {
    if (((Obj *) &data_021375ac)->unk_32 == 0) {
        ((Obj *) &data_021375ac)->unk_33 = (s8) func_020876c8((s32) &data_021375e0, (s32) &data_021375e4);
    }
    *(M2C_UNK *) arg0                = (s32) ((Obj *) &data_021375ac)->unk_34;
    *(M2C_UNK *) arg1                = (s32) ((Obj *) &data_021375ac)->unk_38;
    ((Obj *) &data_021375ac)->unk_32 = 0;
    return (s32) ((Obj *) &data_021375ac)->unk_33;
}
