#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x91];
    u8 unk_91;
    s8 unk_92;
} Obj;

void func_02052a24(void) {
    ((Obj *) data_027e000c)->unk_91 = (u8) (((Obj *) data_027e000c)->unk_91 + 1);
    ((Obj *) data_027e000c)->unk_92 = 0;
}
