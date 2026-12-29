#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc0];
    u8 unk_c0;
} Obj;

s32 func_020b5a8c(void) {
    ((Obj *) data_027e000c)->unk_c0 = (u8) (((Obj *) data_027e000c)->unk_c0 | 8);
    return 1;
}
