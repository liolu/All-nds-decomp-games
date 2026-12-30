#include "m2c.h"

typedef struct {
    u8 data[0x68];
} Sprite;

typedef struct {
    u8 pad_000[0x30B];
    u8 state;
    u8 pad_30C[4];
    u32 timer;
    u8 pad_314[0x4E0];
    u8 *files[4];
    u8 *buffers[4];
    Sprite sprites[4];
    u8 unk_9B4;
    u8 pad_9B5[0x17];
    s32 unk_9CC;
} Obj;

u8 *func_0206e378();
u8 *func_02004f84();
void func_02004fc4();
void func_020804f4();
void func_02080680();
void func_02080740();
void func_020805dc();
void func_020c5bec();
void func_02069b3c();
void func_02009fc0();
s32 func_020098f0();
extern s32 data_020faf50[];
extern s32 data_020faf60[];
extern u8 data_02100d3a[];
extern u8 data_021f8188[];
extern u8 data_02101140[];

s32 func_020787e8(Obj *self, s32 arg1) {
    int i;

    switch (self->state) {
        case 0:
            for (i = 0; i < 2; i++) {
                if (arg1 != 0) {
                    self->files[i] = func_0206e378(self, data_020faf50[i]);
                } else {
                    self->files[i] = func_0206e378(self, data_020faf60[i]);
                    if (self->files[i] == 0) {
                        self->files[i] = func_0206e378(self, data_020faf50[i]);
                    }
                }
                self->buffers[i] = func_02004f84(0x20);
                func_020804f4(&self->sprites[i], 1, self->files[i], data_020faf50[i], self->buffers[i]);
                func_020c5bec(self->files[i] + 0x10, self->buffers[i], 0x20);
            }
            func_02080680(&self->sprites[0], 1, 0xC0004000, 0x40, 0xD8, 0, 0, 0);
            self->unk_9B4 = 0;
            self->state++;
            break;
        case 1:
            if (func_020098f0(data_02100d3a, data_021f8188) != 0) {
                func_02069b3c(self->files[0] + 0x10, self->buffers[0], 0x10);
                self->state   = 2;
                self->unk_9CC = 0;
            }
            break;
        case 2:
            self->state   = 4;
            self->timer   = 0;
            self->unk_9B4 = 1;
            func_02009fc0(data_02101140, 0);
            break;
        case 3:
            break;
        case 4:
            self->state = 5;
            break;
        case 5:
            self->timer += 5;
            if (self->timer >= 0x1E) {
                self->timer = 0;
                for (i = 0; i < 2; i++) {
                    func_02080740(&self->sprites[i], 0);
                    func_02004fc4(self->files[i]);
                    self->files[i] = 0;
                    func_02004fc4(self->buffers[i]);
                    self->buffers[i] = 0;
                    func_020805dc(&self->sprites[i]);
                }
                self->state = 0;
                return 1;
            }
            break;
    }
    return 0;
}
