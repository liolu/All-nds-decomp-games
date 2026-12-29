#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
} Obj;

void func_02047bb8(s32 arg0) {
    ((Obj *) &data_02137380)->unk_01 = (s8) arg0;
}
