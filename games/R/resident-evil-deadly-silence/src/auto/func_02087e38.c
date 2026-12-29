#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x9];
    s8 unk_0b;
} Obj;

void func_02087e38(s32 arg0, s32 arg1) {
    ((Obj *) &data_021375ac)->unk_01 = (s8) arg0;
    ((Obj *) &data_021375ac)->unk_0b = (s8) arg1;
}
