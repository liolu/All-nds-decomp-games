#include "m2c.h"

void func_02026cd8();
void func_02026ed4();
void func_02026f14();
void func_02082010();
void func_0209d038();
void func_0209d418();
void func_0209d454();
s32 func_02009514();
s32 func_020097b4();
s32 func_02009834();
s32 func_020098f8();
s32 func_02009938();
s32 func_02028204();
s32 func_02082270();
extern u8 data_020fdc80[];
extern u8 data_020fdc9a[];
extern u8 data_0210c074[];

typedef struct {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
} Rect;

typedef struct {
    s32 unk_0;
    s32 unk_4;
    f32 value;
    u8 drag;
} Slider;

typedef struct {
    u8 unk_000[0xC];
    u8 unk_00C[0x29c];
    s16 unk_2A8;
    u8 pad_2AA[2];
    s16 unk_2AA;
    s16 unk_2AC;
    u8 pad_2B0[2];
    s16 unk_2AE;
    u8 unk_2B0[0x93A];
    f32 unk_BEC;
    u8 unk_BF0[0x1C];
    Slider unk_C0C;
} Obj;

f32 func_020261e4(void *, s16);
f32 func_02026208(void *, s16);
f32 func_0202624c(void *, f32, f32, f32);

s32 func_ov034_021ff848(Obj *arg0) {
    s16 x    = func_020098f8(data_020fdc9a);
    s16 y    = func_02009938(data_020fdc9a);
    s32 size = 0x40;
    f32 value;
    f32 level;
    f32 old;

    x = (s16) (x / 2) * 2;
    func_020261e4(arg0->unk_00C, x);
    func_02026208(arg0->unk_00C, (s16) (y / 2) * 2);
    switch (arg0->unk_2AA) {
        case 0:
            func_0209d038(&arg0->unk_C0C);
            arg0->unk_2AA = 1;
            break;
        case 1:
            func_0209d454(&arg0->unk_C0C);
            if (arg0->unk_C0C.drag != 0) {
                if (func_020097b4(data_020fdc9a) == 0) {
                    arg0->unk_C0C.drag = 0;
                } else {
                    value               = func_0202624c(arg0->unk_00C, (f32) (x - 0x50) / (f32) size, 0.0f, 1.0f);
                    arg0->unk_BEC       = 2.0f * value - 1.0f;
                    arg0->unk_C0C.value = value;
                }
            } else {
                s32 pos;
                Rect rect;

                value       = arg0->unk_C0C.value;
                pos         = (s32) ((f32) size * value) + 0x50;
                rect.left   = 0xDD;
                rect.top    = pos - 4;
                rect.right  = 0xFF;
                rect.bottom = pos + 4;
                if (func_02009834(data_020fdc9a, &rect) != 0) {
                    arg0->unk_C0C.drag = 1;
                }
            }
            level = arg0->unk_C0C.value;
            old   = level;
            if (func_02009514(data_020fdc80, 0) != 0) {
                level -= 0.025f;
            } else if (func_02009514(data_020fdc80, 1) != 0) {
                level += 0.025f;
            }
            if (level < 0.0f) {
                level = 0.0f;
            }
            if (level > 1.0f) {
                level = 1.0f;
            }
            if (old != level) {
                arg0->unk_BEC       = 2.0f * level - 1.0f;
                arg0->unk_C0C.value = level;
                func_0209d454(&arg0->unk_C0C);
            }
            if (func_02028204(arg0->unk_00C, 5) != 0) {
                func_02026ed4(arg0->unk_00C, -1);
                arg0->unk_2AA = 2;
                func_02082010(data_0210c074, 0, 0x3F, 2, 0, 0x3C, 0);
            }
            break;
        case 2:
            if (func_02082270(data_0210c074, 0) != 0) {
                func_02026f14(arg0->unk_00C, 5);
                func_02026cd8(arg0->unk_00C, 0x27, 5, 0, -1);
                func_0209d418(&arg0->unk_C0C);
                arg0->unk_2A8 = 6;
                arg0->unk_2AA = 1;
                arg0->unk_2AE = 1;
            }
            break;
    }
    return 0;
}
