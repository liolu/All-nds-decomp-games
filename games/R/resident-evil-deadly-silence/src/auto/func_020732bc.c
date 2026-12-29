#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0xe];
    s16 unk_10;
} Obj;

void func_020732bc(Obj *arg0) {
    s16 temp_r2;

    temp_r2      = arg0->unk_10;
    arg0->unk_10 = (s16) (temp_r2 - 1);
    if (temp_r2 == 0) {
        arg0->unk_01 = 3;
    }
}
