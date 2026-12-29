#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
} Obj;

s32 func_02108078(Obj *arg0) {
    arg0->unk_20 = (s32) arg0->unk_2c;
    arg0->unk_28 = (s32) arg0->unk_2c;
    arg0->unk_24 = (s32) arg0->unk_30;
    arg0->unk_1c = (s32) arg0->unk_34;
    return 0;
}
