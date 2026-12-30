#include "m2c.h"

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x29C];
    u16 state;
    u8 pad_2AA[0x32];
    u8 cam[0x162];
    u16 angle;
    u8 pad_440[0xE0];
    s16 step;
} Obj;

void func_0202785c();
void func_020851a4();
void func_020275ec();
void func_02089a44();
void func_ov016_021ff4e4();
void func_ov016_021fd4ec();
void func_ov016_021fe3d0();
void func_ov016_021fe000();
void func_ov016_021fd96c();
extern s16 data_020e2908[];
extern u8 data_020fea78[];

static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}
static inline void PopMtx(s32 n) {
    *(volatile u32 *) 0x04000448 = n;
}

void func_ov016_021fd258(Obj *self) {
    if (self->state == 2) {
        PushMtx();
        func_0202785c(self->ctx);
        self->angle += 0x800;
        func_020851a4(data_020fea78, 6, 3, 0x90, 0x80, 0x20, 0x40, 0, 0, 0x20, 0x40, 0x699A,
                      (s16) (s32) ((f32) data_020e2908[(self->angle >> 4) * 2] / 4096.0f * 15.0f + 16.0f), 0x3F, 0x7FFF, 0,
                      -1);
        PopMtx(1);
    }
    if (self->state == 1) {
        func_020275ec(self->ctx);
    }
    func_02089a44(self->cam);
    func_ov016_021ff4e4(self);
    switch (self->state) {
        case 0:
            break;
        case 1:
            if (self->step != 5) {
                func_ov016_021fd4ec(self);
            }
            break;
        case 2:
            switch (self->step) {
                case 0:
                    func_ov016_021fe3d0(self);
                    func_ov016_021fe000(self);
                    break;
                case 1:
                    func_ov016_021fe3d0(self);
                    break;
                case 2:
                    func_ov016_021fe3d0(self);
                    break;
                case 3:
                    func_ov016_021fe3d0(self);
                    break;
            }
            break;
        case 3:
            switch (self->step) {
                case 0:
                    func_ov016_021fe3d0(self);
                    break;
                case 3:
                    func_ov016_021fd96c(self);
                    break;
                case 4:
                    func_ov016_021fd96c(self);
                    break;
                case 5:
                    break;
            }
            break;
    }
}
