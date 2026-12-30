#include "m2c.h"

void func_02027334();
void func_02027530();
void func_02027570();
void func_02082b04();
void func_0209d0d0();
void func_0209d4b0();
void func_0209d4ec();
s32 func_020095d0();
s32 func_02009870();
s32 func_020098f0();
s32 func_020099b4();
s32 func_020099f4();
s32 func_02028828();
s32 func_02082d64();
extern u8 data_02100d20[];
extern u8 data_02100d3a[];
extern u8 data_0210f110[];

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

f32 func_02026840(void *, s16);
f32 func_02026864(void *, s16);
f32 func_020268a8(void *, f32, f32, f32);

s32 func_ov034_022023bc(Obj *arg0) {
    s16 x    = func_020099b4(data_02100d3a);
    s16 y    = func_020099f4(data_02100d3a);
    s32 size = 0x40;
    f32 value;
    f32 level;
    f32 old;

    x = (s16) (x / 2) * 2;
    func_02026840(arg0->unk_00C, x);
    func_02026864(arg0->unk_00C, (s16) (y / 2) * 2);
    switch (arg0->unk_2AA) {
        case 0:
            func_0209d0d0(&arg0->unk_C0C);
            arg0->unk_2AA = 1;
            break;
        case 1:
            func_0209d4ec(&arg0->unk_C0C);
            if (arg0->unk_C0C.drag != 0) {
                if (func_02009870(data_02100d3a) == 0) {
                    arg0->unk_C0C.drag = 0;
                } else {
                    value               = func_020268a8(arg0->unk_00C, (f32) (x - 0x50) / (f32) size, 0.0f, 1.0f);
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
                if (func_020098f0(data_02100d3a, &rect) != 0) {
                    arg0->unk_C0C.drag = 1;
                }
            }
            level = arg0->unk_C0C.value;
            old   = level;
            if (func_020095d0(data_02100d20, 0) != 0) {
                level -= 0.025f;
            } else if (func_020095d0(data_02100d20, 1) != 0) {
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
                func_0209d4ec(&arg0->unk_C0C);
            }
            if (func_02028828(arg0->unk_00C, 5) != 0) {
                func_02027530(arg0->unk_00C, -1);
                arg0->unk_2AA = 2;
                func_02082b04(data_0210f110, 0, 0x3F, 2, 0, 0x3C, 0);
            }
            break;
        case 2:
            if (func_02082d64(data_0210f110, 0) != 0) {
                func_02027570(arg0->unk_00C, 5);
                func_02027334(arg0->unk_00C, 0x27, 5, 0, -1);
                func_0209d4b0(&arg0->unk_C0C);
                arg0->unk_2A8 = 6;
                arg0->unk_2AA = 1;
                arg0->unk_2AE = 1;
            }
            break;
    }
    return 0;
}
