#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
} Obj;

u32 func_020e8874(Obj *arg0) {
    if (arg0 == NULL) {
        return 0U;
    }
    return (u32) arg0->unk_1c >> 1;
}
