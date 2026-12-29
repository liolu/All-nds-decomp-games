#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_0210ad64(s32 arg0, Obj *arg1) {
    if (arg0 != 0) {
        arg1->unk_08      = (s32) * (M2C_UNK *) arg0;
        *(M2C_UNK *) arg0 = (s32) arg1;
    }
}
