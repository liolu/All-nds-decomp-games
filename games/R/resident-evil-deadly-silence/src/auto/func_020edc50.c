#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc208];
    s32 unk_c208;
    s32 unk_c20c;
    s32 unk_c210;
} Obj;

void func_020edc50(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_c208 = arg1;
    arg0->unk_c20c = arg2;
    arg0->unk_c210 = (s32) (arg0->unk_c208 * arg0->unk_c20c);
}
