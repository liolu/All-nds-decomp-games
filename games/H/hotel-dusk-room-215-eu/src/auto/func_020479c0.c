#include "m2c.h"

typedef struct {
    u8 unk_000[0x202];
    s16 next;
    s16 step;
    u8 unk_206[4];
    s16 timer;
    s16 kind;
    u8 unk_20E[0x8C];
    u8 flag;
} Obj;
typedef struct {
    u8 unk_000[0x7A];
    s16 x;
    s16 y;
} View;

void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
void func_0204be74();
s32 func_0205ae60();
s32 func_0205af7c();
void func_0205b740();
void func_02051f74();
void func_020b57bc();
void func_020b56dc();
s32 func_020992cc();
void func_020b5870();
void func_020b58a0();
void func_020b58d8();
extern s32 data_021012b4[];
extern s32 data_02101494[];
extern s32 data_02102d5c[];
extern View data_02102e5c;
extern s32 data_0210f110[];
extern s32 data_02113694[];

s32 func_020479c0(Obj *self) {
    s32 result = 0;

    switch (self->step) {
        case 0:
            self->step++;
            self->timer = 125;
            *(volatile u32 *) 0x04000000 &= ~0xE000;
            result     = 1;
            self->flag = 0;
            break;
        case 1:
            data_02102e5c.x = 0;
            data_02102e5c.y = 0;
            func_02082b04(data_0210f110, 1, 0x31, 3, 0.0f, 1, 0);
            func_0204be74(self);
            func_0205af7c(data_02101494);
            func_0205ae60(data_02101494);
            func_0205b740(data_02101494, 0, 0);
            func_0205b740(data_02101494, 1, 0);
            func_02051f74(data_02102d5c, 0, 1);
            self->next = 4;
            func_020b57bc(data_021012b4);
            func_020b56dc(data_021012b4, 0, 1, 0);
            ((u8 *) data_021012b4)[0x1d8] = 0;
            if (func_020992cc(data_02113694, 0) != 0) {
                func_020b5870(data_021012b4, 3);
                func_020b5870(data_021012b4, 4);
            } else {
                func_020b58a0(data_021012b4, 3);
                func_020b58a0(data_021012b4, 4);
            }
            if (self->kind == 3 || self->kind == 0) {
                func_020b5870(data_021012b4, 7);
                func_020b5870(data_021012b4, 9);
            }
            func_020b58d8(data_021012b4);
            self->step = 0;
            break;
        case 2:
            break;
    }
    return result;
}
