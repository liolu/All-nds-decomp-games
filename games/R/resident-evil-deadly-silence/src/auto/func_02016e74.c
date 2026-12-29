#include "engine.h"
#include "m2c.h"

typedef struct {
    s8 unk_00;
    u8 unk_01[0x3];
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07[0x3];
    s16 unk_0a;
    u8 unk_0c[0x6];
    s16 unk_12;
} Obj;

void func_02016df4(M2C_UNK);

void func_02016e74(Obj *arg0) {
    u8 temp_r2;

    temp_r2      = arg0->unk_04;
    arg0->unk_04 = (u8) (temp_r2 - 1);
    if (temp_r2 == 0) {
        arg0->unk_00 = 0x16;
        arg0->unk_12 = 0;
        arg0->unk_0a = (s16) arg0->unk_06;
    }
    func_02016df4((s32) arg0);
}
