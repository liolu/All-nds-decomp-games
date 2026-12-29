#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
} Obj;

void func_02005c14(s32 arg0, s32 arg1) {
    if (data_02137264 != NULL) {
        ((Obj *) data_02137264)->unk_04 = (s16) arg0;
        ((Obj *) data_02137264)->unk_06 = (s16) arg1;
    }
}
