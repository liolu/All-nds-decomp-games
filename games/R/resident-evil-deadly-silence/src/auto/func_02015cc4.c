#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3];
    u8 unk_03;
    u8 unk_04[0x1a];
    s8 unk_1e;
} Obj;

void func_02015cc4(Obj *arg0) {
    u8 temp_r1;

    arg0->unk_1e = 0;
    temp_r1      = arg0->unk_03;
    if (temp_r1 != 0) {
        arg0->unk_03 = (u8) (temp_r1 - 2);
    }
}
