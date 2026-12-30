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

u8 *func_0206dff8();
u8 *func_02004ec8();
void func_02004f08();
void func_0207fa00();
void func_0207fb8c();
void func_0207fc4c();
void func_0207fae8();
void func_020c38a4();
void func_020697fc();
void func_02009f04();
s32 func_02009834();
extern s32 data_020f85f0[];
extern s32 data_020f8600[];
extern u8 data_020fdc9a[];
extern u8 data_021f50e8[];
extern u8 data_020fe0a0[];

s32 func_020781c0(Obj *self, s32 arg1) {
    int i;

    switch (self->state) {
        case 0:
            for (i = 0; i < 2; i++) {
                if (arg1 != 0) {
                    self->files[i] = func_0206dff8(self, data_020f85f0[i]);
                } else {
                    self->files[i] = func_0206dff8(self, data_020f8600[i]);
                    if (self->files[i] == 0) {
                        self->files[i] = func_0206dff8(self, data_020f85f0[i]);
                    }
                }
                self->buffers[i] = func_02004ec8(0x20);
                func_0207fa00(&self->sprites[i], 1, self->files[i], data_020f85f0[i], self->buffers[i]);
                func_020c38a4(self->files[i] + 0x10, self->buffers[i], 0x20);
            }
            func_0207fb8c(&self->sprites[0], 1, 0xC0004000, 0x40, 0xD8, 0, 0, 0);
            self->unk_9B4 = 0;
            self->state++;
            break;
        case 1:
            if (func_02009834(data_020fdc9a, data_021f50e8) != 0) {
                func_020697fc(self->files[0] + 0x10, self->buffers[0], 0x10);
                self->state   = 2;
                self->unk_9CC = 0;
            }
            break;
        case 2:
            self->state   = 4;
            self->timer   = 0;
            self->unk_9B4 = 1;
            func_02009f04(data_020fe0a0, 0);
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
                    func_0207fc4c(&self->sprites[i], 0);
                    func_02004f08(self->files[i]);
                    self->files[i] = 0;
                    func_02004f08(self->buffers[i]);
                    self->buffers[i] = 0;
                    func_0207fae8(&self->sprites[i]);
                }
                self->state = 0;
                return 1;
            }
            break;
    }
    return 0;
}
