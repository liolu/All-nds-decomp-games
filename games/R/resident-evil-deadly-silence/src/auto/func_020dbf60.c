#include "m2c.h"

typedef struct {
    u8 unk_00[0xd4];
    s16 unk_d4;
} Obj;

s16 func_020dbf60(Obj *arg0) {
    return arg0->unk_d4;
}
