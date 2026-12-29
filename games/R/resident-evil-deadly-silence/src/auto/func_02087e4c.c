#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
    u8 unk_05[0x29];
    s16 unk_2e;
} Obj;

void func_02087e4c(s32 arg0) {
    ((Obj *) &data_021375ac)->unk_2e = (s16) arg0;
    ((Obj *) &data_021375ac)->unk_04 = 0;
}
