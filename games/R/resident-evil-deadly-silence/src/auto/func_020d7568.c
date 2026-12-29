#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s16 unk_04;
} Obj;

void func_020d7568(s32 arg0, s32 arg1) {
    ((Obj *) &data_02141cc0)->unk_00 = arg0;
    ((Obj *) &data_02141cc0)->unk_04 = (s16) arg1;
}
