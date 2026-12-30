#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00000[0xC];
    u8 unk_0000C[0x1C48];
    u8 cells[0xC000];
    u8 unk_0DC54[0xC000];
    u16 colors[1];
} Obj;

f32 func_02026840(void *, s16);
f32 func_02026864(void *, s16);
void func_ov035_022020a8(Obj *, Vec3, s32, s32);
extern const Vec3 data_ov035_022026f0;

s32 func_ov035_02200cd0(Obj *arg0, s32 x, s32 y) {
    s32 index = (0xFF - y) + (x << 8);

    if (index >= 0 && index < 0xC000) {
        if (arg0->cells[index] != 0) {
            Vec3 pos = data_ov035_022026f0;

            pos.x = (s32) (func_02026840(arg0->unk_0000C, x) > 0.0f ? 0.5f + 4096.0f * func_02026840(arg0->unk_0000C, x)
                                                                    : 4096.0f * func_02026840(arg0->unk_0000C, x) - 0.5f);
            pos.y = (s32) (func_02026864(arg0->unk_0000C, y) > 0.0f ? 0.5f + 4096.0f * func_02026864(arg0->unk_0000C, y)
                                                                    : 4096.0f * func_02026864(arg0->unk_0000C, y) - 0.5f);
            func_ov035_022020a8(arg0, pos, 1, arg0->colors[arg0->cells[index]]);
            arg0->cells[index] = 0;
            return 1;
        }
    }
    return 0;
}
