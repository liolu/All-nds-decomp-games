#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    u32 unk_0c;
} Obj;

s32 func_020e8b5c(Obj *arg0) {
    if ((s32) arg0 == 0) {
        return 0;
    }
    return (s32) ((u32) arg0->unk_0c >> 1);
}
