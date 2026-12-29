#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;

s32 func_020f8b30(Obj *arg0, s32 arg1) {
    return (s32) arg0 + arg0->unk_08 + (arg1 * 0x10);
}
