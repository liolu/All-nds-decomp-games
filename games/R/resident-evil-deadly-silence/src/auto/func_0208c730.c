#include "engine.h"
#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
} Obj;

void func_0208c730(Obj *arg0) {
    if ((s32) arg0->unk_02 < 0x10) {
        arg0->unk_02 = 0x10;
    }
    if ((s32) arg0->unk_02 > 0xB0) {
        arg0->unk_02 = 0xB0;
    }
    if ((s32) arg0->unk_00 < 0x10) {
        arg0->unk_00 = 0x10;
    }
    if ((s32) arg0->unk_00 > 0xF0) {
        arg0->unk_00 = 0xF0;
    }
}
