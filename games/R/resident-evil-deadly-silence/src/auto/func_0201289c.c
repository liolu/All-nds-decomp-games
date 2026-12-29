#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x5];
    s8 unk_05;
} Unk1;

typedef struct {
    u8 unk_00[0x12];
    s16 unk_12;
    u8 unk_14[0xd0];
    u8 unk_e4;
} Obj;

void func_0201289c(Unk1 *arg0, Obj *arg1) {
    u8 temp_r3;

    temp_r3      = arg1->unk_e4;
    arg1->unk_e4 = (u8) (temp_r3 - 1);
    if (temp_r3 != 0) {
        return;
    }
    arg0->unk_05 = 5;
    arg1->unk_e4 = 0x50U;
    arg1->unk_12 = 0x1E;
}
