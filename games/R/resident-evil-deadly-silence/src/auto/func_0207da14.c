#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x1c4];
    s32 unk_1c8;
} Obj;

void func_0207da14(Obj *arg0) {
    s32 temp_r1;
    s32 var_r1;
    Unk1 *temp_r3;

    temp_r3         = (Unk1 *) (arg0->unk_00);
    temp_r3->unk_34 = (s32) (temp_r3->unk_34 + arg0->unk_1c8);
    temp_r1         = arg0->unk_1c8;
    if (temp_r1 < 0x300) {
        var_r1 = temp_r1 + 0x40;
    } else {
        var_r1 = 0x300;
    }
    arg0->unk_1c8 = var_r1;
}
