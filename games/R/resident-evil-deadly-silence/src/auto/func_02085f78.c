#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s16 unk_30;
    s16 unk_32;
} Obj;

void func_02085f78(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        ((Obj *) &data_021374cc)->unk_32 = (s16) arg0;
        return;
    }
    ((Obj *) &data_021374cc)->unk_30 = (s16) arg0;
}
