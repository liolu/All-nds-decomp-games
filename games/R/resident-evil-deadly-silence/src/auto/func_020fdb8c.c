#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
} Obj;

s32 func_020fdb8c(Obj *arg0) {
    if ((s32) arg0->unk_08 >= (s32) arg0->unk_0c) {
        return 1;
    }
    return 0;
}
