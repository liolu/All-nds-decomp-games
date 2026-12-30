#include "m2c.h"

typedef struct {
    u8 unk_0000[0x44C];
    f32 pos[270];
    f32 kind[270];
    f32 rot[270];
    f32 unk_10F4[4];
    f32 limit;
    f32 unk_1108;
    f32 speed[90];
    f32 spin[90];
} Obj;

s32 func_020ba2c0(s32, s32);
void func_0200a0f4(void *, s32, s32);
extern u8 data_02101140[];

s32 func_ov040_022032d4(Obj *arg0, int i) {
    if (arg0->pos[i * 3 + 1] < -1.0f) {
        if (arg0->pos[i * 3 + 2] < 1.0f) {
            arg0->pos[i * 3 + 2] = 1.0f;
        }
        return 0;
    }
    if (!arg0->speed[i]) {
        if (func_020ba2c0(0x3B, 1) == 0) {
            func_0200a0f4(data_02101140, 1, 0x3B);
        } else if (func_020ba2c0(0x3B, 2) == 0) {
            func_0200a0f4(data_02101140, 2, 0x3B);
        }
    }
    if (arg0->kind[i * 3 + 1] == 2.0f) {
        arg0->limit = 0.0f;
    } else if (arg0->kind[i * 3 + 1] == 4.0f) {
        arg0->limit = 1.0f;
    } else {
        arg0->limit = -0.5f;
    }
    arg0->limit = -5.0f;
    if (arg0->pos[i * 3 + 1] <= arg0->limit) {
        arg0->pos[i * 3 + 1] = arg0->limit;
        arg0->speed[i]       = 0.0f;
        arg0->pos[i * 3 + 2] = 2.0f;
        return 1;
    }
    arg0->speed[i] += 0.02f;
    arg0->pos[i * 3 + 1] -= arg0->speed[i];
    arg0->pos[i * 3 + 2] += 0.02f;
    arg0->rot[i * 3] += arg0->spin[i];
    arg0->rot[i * 3 + 1] += arg0->spin[i];
    arg0->rot[i * 3 + 2] += arg0->spin[i];
    return 0;
}
