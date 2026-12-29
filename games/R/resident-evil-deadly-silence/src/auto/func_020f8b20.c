#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;

s32 func_020f8b20(Obj *arg0, s32 arg1) {
    return (s32) arg0 + arg0->unk_0a + (arg1 * 0x10);
}
