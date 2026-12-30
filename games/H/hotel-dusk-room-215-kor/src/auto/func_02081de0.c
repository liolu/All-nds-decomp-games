#include "m2c.h"

typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    s16 unk_0C;
    s16 unk_0E;
    s16 unk_10;
    s8 unk_12;
} Slot;

typedef struct {
    Slot slots[4];
} Row;

typedef struct {
    s8 unk_00[0xE8];
    Row rows[1];
} Obj;

void func_0209a7f4(f32 *, f32);
void func_02081948();

void func_02081de0(Obj *arg0, s32 arg1, s32 arg2) {
    func_0209a7f4(&arg0->rows[arg1].slots[arg2].unk_04, 0.0f);
    func_0209a7f4(&arg0->rows[arg1].slots[arg2].unk_08, 0.0f);
    arg0->rows[arg1].slots[arg2].unk_12 = 1;
    arg0->rows[arg1].slots[arg2].unk_0C = arg2;
    func_02081948(arg0, arg2);
    arg0->rows[arg1].slots[arg2].unk_12 = 0;
    arg0->rows[arg1].slots[arg2].unk_0C = 0;
    arg0->rows[arg1].slots[arg2].unk_0E = 0;
    arg0->rows[arg1].slots[arg2].unk_10 = 0;
    func_0209a7f4(&arg0->rows[arg1].slots[arg2].unk_00, 0.0f);
}
