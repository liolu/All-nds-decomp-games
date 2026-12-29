#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3eaa];
    u8 unk_3eaa;
} Obj;

void func_0200736c(s32 arg0) {
    if (arg0 != 0) {
        return;
    }
    ((Obj *) data_02137298)->unk_3eaa = (u8) (((Obj *) data_02137298)->unk_3eaa & ~2);
    ((Obj *) data_02137298)->unk_3eaa = (u8) (((Obj *) data_02137298)->unk_3eaa & 4);
}
