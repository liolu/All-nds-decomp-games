#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x74];
    s32 unk_74;
} Obj;

void func_0209fbcc(s32 arg0) {
    Obj *temp_r3;

    temp_r3         = (Obj *) (*((void **) data_027e000c));
    temp_r3->unk_74 = (s32) (temp_r3->unk_74 | (1 << arg0));
}
