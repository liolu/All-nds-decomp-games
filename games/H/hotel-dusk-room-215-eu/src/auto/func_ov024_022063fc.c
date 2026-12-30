#include "m2c.h"

typedef struct {
    s8 unk_000[0xC];
    s8 unk_00C[0x448 - 0xC];
    s16 step;
    s16 unk_44A;
    s16 timer;
    s8 unk_44E[0x478 - 0x44E];
    s16 dx;
    s16 dy;
    s8 unk_47C[0x4BC - 0x47C];
    f32 pos[24];
    f32 grabX;
    f32 grabY;
    s16 unk_524;
    s8 unk_526[0x53A - 0x526];
    s16 unk_53A;
    s8 unk_53C[8];
    s16 unk_544;
    s16 unk_546;
    s16 unk_548;
    s16 unk_54A;
    f32 unk_54C;
    s16 unk_550;
    s16 unk_552;
    s8 unk_554[0x584 - 0x554];
    s8 unk_584[4];
} Obj;

s32 func_02009870(void *);
s32 func_020099b4(void *);
s32 func_020099f4(void *);
void func_0200a3b8(void *, s32, s32, s32);
void func_0200a4b8(void *, s32, s32, s32, s32);
extern M2C_UNK data_02100d3a;
extern M2C_UNK data_02101140;

s32 func_ov024_022063fc(Obj *arg0, f32 *arg1, f32 arg2, f32 arg3) {
    if (func_02009870(&data_02100d3a) != 0) {
        f32 *px = &arg1[arg0->unk_524 * 2];
        f32 x   = (f32) (u32) func_020099b4(&data_02100d3a);
        f32 *py = &arg1[arg0->unk_524 * 2 + 1];
        f32 y   = (f32) (u32) func_020099f4(&data_02100d3a);

        *px += 0.25f * (x - *px - arg0->grabX);
        *py += 0.25f * (y - *py - arg0->grabY);
        if (*px < 0.0f) {
            *px = 0.0f;
        }
        if (*px > 192.0f - arg2) {
            *px = 192.0f - arg2;
        }
        if (*py < 0.0f) {
            *py = 0.0f;
        }
        if (*py > 256.0f - arg3) {
            *py = 256.0f - arg3;
        }
        if (arg0->dx * arg0->dx < 9 && arg0->dy * arg0->dy < 9) {
            func_0200a4b8(&data_02101140, 0, 0, 5, 0x26);
        } else {
            func_0200a4b8(&data_02101140, 0, 0x7F, 5, 0x26);
        }
        return 1;
    }
    arg0->grabX = arg0->grabY = 0.0f;
    func_0200a3b8(&data_02101140, 0, 5, 0x26);
    return 0;
}
