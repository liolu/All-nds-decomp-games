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

void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
void func_0204b26c();
s32 func_0205a2c8();
void func_0205a1ac();
void func_0205aa8c();
void func_020512c8();
void func_020b37e0();
void func_020b3700();
s32 func_020977cc();
void func_020b3894();
void func_020b38c4();
void func_020b38fc();
extern s32 data_020fddd4[];
extern s32 data_020fdfb4[];
extern s32 data_020ff87c[];
extern View data_020ff97c;
extern s32 data_0210bc08[];
extern s32 data_0211018c[];

s32 func_02046df0(Obj *self) {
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
            data_020ff97c.x = 0;
            data_020ff97c.y = 0;
            func_020812f0(data_0210bc08, 1, 0x31, 3, 0.0f, 1, 0);
            func_0204b26c(self);
            func_0205a2c8(data_020fdfb4);
            func_0205a1ac(data_020fdfb4);
            func_0205aa8c(data_020fdfb4, 0, 0);
            func_0205aa8c(data_020fdfb4, 1, 0);
            func_020512c8(data_020ff87c, 0, 1);
            self->next = 4;
            func_020b37e0(data_020fddd4);
            func_020b3700(data_020fddd4, 0, 1, 0);
            if (func_020977cc(data_0211018c, 0) != 0) {
                func_020b3894(data_020fddd4, 3);
                func_020b3894(data_020fddd4, 4);
            } else {
                func_020b38c4(data_020fddd4, 3);
                func_020b38c4(data_020fddd4, 4);
            }
            if (self->kind == 3 || self->kind == 0) {
                func_020b3894(data_020fddd4, 7);
                func_020b3894(data_020fddd4, 9);
            }
            func_020b38fc(data_020fddd4);
            self->step = 0;
            break;
        case 2:
            break;
    }
    return result;
}
