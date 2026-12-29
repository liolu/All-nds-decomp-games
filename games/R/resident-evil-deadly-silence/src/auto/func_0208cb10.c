#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x91];
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0xe6];
    s8 unk_17a;
    u8 unk_17b[0x1bd];
    s16 unk_338;
    u8 unk_33a[0x16];
    s16 unk_350;
} Obj;

void func_0208cb10(Obj *arg0) {
    arg0->unk_91  = 1;
    arg0->unk_92  = 3;
    arg0->unk_93  = 0;
    arg0->unk_338 = 0;
    arg0->unk_350 = 0;
    arg0->unk_17a = 1;
}
