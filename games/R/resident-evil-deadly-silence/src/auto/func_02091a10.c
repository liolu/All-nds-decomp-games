#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

void func_02091a10(Obj *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;

    temp_r1 = arg0->unk_00;
    if (temp_r1 >= 0) {
        var_r1 = temp_r1 + 0x800;
    } else {
        var_r1 = temp_r1 - 0x800;
    }
    arg0->unk_00 = (s32) (var_r1 >> 0xC);
    temp_r1_2    = arg0->unk_04;
    if (temp_r1_2 >= 0) {
        var_r1_2 = temp_r1_2 + 0x800;
    } else {
        var_r1_2 = temp_r1_2 - 0x800;
    }
    arg0->unk_04 = (s32) (var_r1_2 >> 0xC);
    temp_r1_3    = arg0->unk_08;
    if (temp_r1_3 >= 0) {
        var_r1_3 = temp_r1_3 + 0x800;
    } else {
        var_r1_3 = temp_r1_3 - 0x800;
    }
    arg0->unk_08 = (s32) (var_r1_3 >> 0xC);
}
