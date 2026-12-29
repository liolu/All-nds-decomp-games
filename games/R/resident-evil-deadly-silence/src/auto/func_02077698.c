#include "engine.h"
#include "m2c.h"

typedef struct {
    s8 unk_00;
    u8 unk_01[0x5];
    u16 unk_06;
} Obj;

void func_02077698(Obj *arg0) {
    u16 temp_r2;

    temp_r2      = arg0->unk_06;
    arg0->unk_06 = (u16) (temp_r2 + 1);
    if ((u32) temp_r2 >= 0x78U) {
        arg0->unk_00 = 1;
    }
}
