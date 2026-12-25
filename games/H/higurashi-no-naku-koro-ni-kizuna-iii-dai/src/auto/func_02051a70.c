#include "m2c.h"

typedef struct {
    u8 unk_00[0x5C];
    s64 unk_5C;
} Obj5C;

s64 func_02051a70(Obj5C *arg0) {
    return arg0->unk_5C;
}
