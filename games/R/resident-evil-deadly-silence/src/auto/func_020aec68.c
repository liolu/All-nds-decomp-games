#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    s8 unk_0a;
} Obj;

void func_020aec68(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((Obj *) &data_0213aaf0)->unk_08 = (s16) (arg0 | (arg1 << 5) | (arg2 << 0xA));
    ((Obj *) &data_0213aaf0)->unk_0a = (s8) arg3;
}
