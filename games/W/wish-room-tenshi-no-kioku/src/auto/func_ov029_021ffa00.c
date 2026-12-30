#include "m2c.h"

void func_ov029_021fd3cc(void *, s32, s32, s32);
void func_ov029_021fd120();
s32 func_020bd2bc(s32, s32);

typedef struct {
    s8 unk_000[0x474];
    s32 count;
    s32 unk_478;
    s32 unk_47C;
    u16 unk_480;
    s32 unk_484;
    s32 unk_488;
} Obj;

s32 func_ov029_021ffa00(Obj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 x;
    s32 y;

    if (arg0->unk_488 == 0) {
        arg0->unk_488 = arg1;
    }
    *(volatile u32 *) 0x04000444 = 0;
    x = func_020bd2bc((s32) (arg2 * 8 > 0 ? 0.5f + (f32) (arg2 * 8 * 4096) : (f32) (arg2 * 8 * 4096) - 0.5f) - 0x5F800,
                      0x5F800);
    y = func_020bd2bc((s32) (arg3 * 8 > 0 ? 0.5f + (f32) (arg3 * 8 * 4096) : (f32) (arg3 * 8 * 4096) - 0.5f) - 0x5F800,
                      0x5F800);
    func_ov029_021fd3cc(arg0, y - arg0->unk_47C, arg0->unk_478 + x, arg4 + arg0->unk_480);
    func_ov029_021fd120(arg0, arg0->count++);
    *(volatile u32 *) 0x04000448 = 1;
    return 0;
}
