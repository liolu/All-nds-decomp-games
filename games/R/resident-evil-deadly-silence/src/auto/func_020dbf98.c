#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s16 unk_24;
} Obj;

s16 func_020dbf98(Obj *arg0) {
    return arg0->unk_24;
}
