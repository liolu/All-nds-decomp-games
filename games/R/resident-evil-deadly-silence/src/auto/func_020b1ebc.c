#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

s32 func_020b1ebc(Unk1 *arg0, Obj *arg1) {
    arg1->unk_04 = (s32) * ((M2C_UNK *) ((s8 *) &data_0214dbec + (arg0->unk_01 * 4)));
    return 0xE;
}
