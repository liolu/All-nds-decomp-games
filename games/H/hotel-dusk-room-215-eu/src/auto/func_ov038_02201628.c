#include "m2c.h"

typedef struct {
    s32 m[4][4];
} Mtx44;

typedef struct {
    u8 unk_000[0x540];
    s16 unk_540;
    u8 unk_542[6];
    u16 unk_548;
    s16 unk_54A;
    s16 unk_54C;
    s16 unk_54E;
    f32 scale;
    u8 unk_554[0x10];
    s16 x;
    s16 y;
} Obj;

void func_02086568();
void func_020be934(Mtx44 *);
void func_020be960(Mtx44 *, s32, s32, s32);
void func_020be9ec(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bee3c(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020c0cc4(Mtx44 *);
extern u8 data_02101a58[];
extern s16 data_ov038_02203916[];

void func_ov038_02201628(Obj *arg0) {
    Mtx44 trans;
    Mtx44 scale;
    Mtx44 mtx;
    s16 x;
    s16 y;
    s32 tx;
    s32 ty;
    s32 size;

    if (arg0->unk_548 == 0 || arg0->unk_54C == 0) {
        return;
    }
    x                            = arg0->x;
    y                            = arg0->y;
    *(volatile u32 *) 0x04000444 = 0;
    func_020be934(&trans);
    func_020be934(&mtx);
    tx = (s32) ((((f32) x - 96.0f) / 96.0f) > 0.0f ? 0.5f + 4096.0f * (((f32) x - 96.0f) / 96.0f)
                                                   : 4096.0f * (((f32) x - 96.0f) / 96.0f) - 0.5f);
    ty = (s32) ((((f32) y - 128.0f) / 128.0f) > 0.0f ? 0.5f + 4096.0f * (((f32) y - 128.0f) / 128.0f)
                                                     : 4096.0f * (((f32) y - 128.0f) / 128.0f) - 0.5f);
    func_020be934(&trans);
    func_020bee3c(&trans, &trans, -ty, -tx, 0);
    func_020be9ec(&mtx, &trans, &mtx);
    size = (s32) ((0.2f + arg0->scale) > 0.0f ? 0.5f + 4096.0f * (0.2f + arg0->scale) : 4096.0f * (0.2f + arg0->scale) - 0.5f);
    func_020be960(&scale, size, size, 0x1000);
    func_020be9ec(&mtx, &scale, &mtx);
    func_020be934(&trans);
    func_020bee3c(&trans, &trans, ty, tx, 0);
    func_020be9ec(&mtx, &trans, &mtx);
    func_020c0cc4(&mtx);
    func_02086568(data_02101a58, 6, 0xC, x - 0x10, y - 0x10, 0x20, 0x20, data_ov038_02203916[arg0->unk_540], 0, 0x20, 0x20,
                  0xE66, arg0->unk_54C, 0x1E, 0x7FFF, 0, -1);
    *(volatile u32 *) 0x04000448 = 1;
}
