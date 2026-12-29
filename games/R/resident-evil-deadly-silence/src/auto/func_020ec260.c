#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x9];
    s8 unk_09;
} Obj;

s32 func_020ec260(Obj *arg0) {
    return (s32) arg0->unk_09;
}
