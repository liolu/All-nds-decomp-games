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

void func_02028818();
void func_02086568();
void func_020285a8();
void func_0208ae08();
void func_ov016_02202aac();
void func_ov016_022009c4();
void func_ov016_022018bc();
void func_ov016_022014d8();
void func_ov016_02200e44();
extern s16 data_020e545c[];
extern u8 data_02101a58[];

static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}
static inline void PopMtx(s32 n) {
    *(volatile u32 *) 0x04000448 = n;
}

void func_ov016_02200730(Obj *self) {
    if (self->state == 2) {
        PushMtx();
        func_02028818(self->ctx);
        self->angle += 0x800;
        func_02086568(data_02101a58, 6, 3, 0x90, 0x80, 0x20, 0x40, 0, 0, 0x20, 0x40, 0x699A,
                      (s16) (s32) ((f32) data_020e545c[(self->angle >> 4) * 2] / 4096.0f * 15.0f + 16.0f), 0x3F, 0x7FFF, 0,
                      -1);
        PopMtx(1);
    }
    if (self->state == 1) {
        func_020285a8(self->ctx);
    }
    func_0208ae08(self->cam);
    func_ov016_02202aac(self);
    switch (self->state) {
        case 0:
            break;
        case 1:
            if (self->step != 5) {
                func_ov016_022009c4(self);
            }
            break;
        case 2:
            switch (self->step) {
                case 0:
                    func_ov016_022018bc(self);
                    func_ov016_022014d8(self);
                    break;
                case 1:
                    func_ov016_022018bc(self);
                    break;
                case 2:
                    func_ov016_022018bc(self);
                    break;
                case 3:
                    func_ov016_022018bc(self);
                    break;
            }
            break;
        case 3:
            switch (self->step) {
                case 0:
                    func_ov016_022018bc(self);
                    break;
                case 3:
                    func_ov016_02200e44(self);
                    break;
                case 4:
                    func_ov016_02200e44(self);
                    break;
                case 5:
                    break;
            }
            break;
    }
}
