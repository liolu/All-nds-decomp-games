#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

s32 func_020b1f10(Unk1 *arg0, Obj *arg1) {
    arg1->unk_04 = (s32) ((s32 *) &data_0214dbec)[(arg0->unk_02 & 0x3F)];
    return 6;
}
