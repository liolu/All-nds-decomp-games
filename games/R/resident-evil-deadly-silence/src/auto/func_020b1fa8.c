#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    M2C_UNK *unk_04;
} Obj;

s32 func_020b1fa8(s32 arg0, Obj *arg1) {
    arg1->unk_04 = &data_02144c04;
    return 0;
}
