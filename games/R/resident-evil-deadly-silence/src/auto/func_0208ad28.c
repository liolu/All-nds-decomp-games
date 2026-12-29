#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

void func_0208ad28(Obj *arg0) {
    if (arg0->unk_00 == 0) {
        return;
    }
    arg0->unk_01 = (u8) (arg0->unk_01 - 1);
    if (arg0->unk_01 == 0) {
        arg0->unk_00 = 0U;
    }
}
