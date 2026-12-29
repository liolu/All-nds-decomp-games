/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa0];
    u32 unk_a0;
} Obj;

void func_020f47bc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0) {
        *(M2C_UNK *) arg0 = (s32) (u8) ((Obj *) &data_021543a4)->unk_a0;
    }
    if (arg1 != 0) {
        *(M2C_UNK *) arg1 = (s32) (u8) ((u32) ((Obj *) &data_021543a4)->unk_a0 >> 8);
    }
    if (arg2 != 0) {
        *(M2C_UNK *) arg2 = (s32) (u8) ((u32) ((Obj *) &data_021543a4)->unk_a0 >> 0x10);
    }
    if (arg3 != 0) {
        *(M2C_UNK *) arg3 = (s32) (u8) ((u32) ((Obj *) &data_021543a4)->unk_a0 >> 0x18);
    }
}
