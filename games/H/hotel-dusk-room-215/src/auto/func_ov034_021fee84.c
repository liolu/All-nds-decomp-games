#include "m2c.h"

void func_02026330();
void func_020264d8();
void func_02026518();
void func_020812f0();
void func_0209b58c();
void func_0209b96c();
void func_0209b9a8();
s32 func_0200953c();
s32 func_020097dc();
s32 func_0200985c();
s32 func_02009920();
s32 func_02009960();
s32 func_0202778c();
s32 func_02081550();
extern u8 data_020fd840[];
extern u8 data_020fd85a[];
extern u8 data_0210bc08[];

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
    u8 unk_00C[0x29C];
    s16 unk_2A8;
    s16 unk_2AA;
    s16 unk_2AC;
    s16 unk_2AE;
    u8 unk_2B0[0x93C];
    f32 unk_BEC;
    u8 unk_BF0[0x1C];
    Slider unk_C0C;
} Obj;

f32 func_0202583c(void *, s16);
f32 func_02025860(void *, s16);
f32 func_020258a4(void *, f32, f32, f32);

s32 func_ov034_021fee84(Obj *arg0) {
    s16 x    = func_02009920(data_020fd85a);
    s16 y    = func_02009960(data_020fd85a);
    s32 size = 0x40;
    f32 value;
    f32 level;
    f32 old;

    x = (s16) (x / 2) * 2;
    func_0202583c(arg0->unk_00C, x);
    func_02025860(arg0->unk_00C, (s16) (y / 2) * 2);
    switch (arg0->unk_2AA) {
        case 0:
            func_0209b58c(&arg0->unk_C0C);
            arg0->unk_2AA = 1;
            break;
        case 1:
            func_0209b9a8(&arg0->unk_C0C);
            if (arg0->unk_C0C.drag != 0) {
                if (func_020097dc(data_020fd85a) == 0) {
                    arg0->unk_C0C.drag = 0;
                } else {
                    value               = func_020258a4(arg0->unk_00C, (f32) (x - 0x50) / (f32) size, 0.0f, 1.0f);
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
                if (func_0200985c(data_020fd85a, &rect) != 0) {
                    arg0->unk_C0C.drag = 1;
                }
            }
            level = arg0->unk_C0C.value;
            old   = level;
            if (func_0200953c(data_020fd840, 0) != 0) {
                level -= 0.025f;
            } else if (func_0200953c(data_020fd840, 1) != 0) {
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
                func_0209b9a8(&arg0->unk_C0C);
            }
            if (func_0202778c(arg0->unk_00C, 5) != 0) {
                func_020264d8(arg0->unk_00C, -1);
                arg0->unk_2AA = 2;
                func_020812f0(data_0210bc08, 0, 0x3F, 2, 0, 0x3C, 0);
            }
            break;
        case 2:
            if (func_02081550(data_0210bc08, 0) != 0) {
                func_02026518(arg0->unk_00C, 5);
                func_02026330(arg0->unk_00C, 0x27, 5, 0);
                func_0209b96c(&arg0->unk_C0C);
                arg0->unk_2A8 = 6;
                arg0->unk_2AA = 1;
                arg0->unk_2AE = 1;
            }
            break;
    }
    return 0;
}
