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

u8 *func_0206d160();
u8 *func_02004ef0();
void func_02004f30();
void func_0207ece0();
void func_0207ee6c();
void func_0207ef2c();
void func_0207edc8();
void func_020c3a44();
void func_02068c04();
void func_02009f2c();
s32 func_0200985c();
extern s32 data_020f8654[];
extern s32 data_020f8644[];
extern u8 data_020fd85a[];
extern u8 data_021f4c6c[];
extern u8 data_020fdc60[];

s32 func_020771f4(Obj *self, s32 arg1) {
    int i;

    switch (self->state) {
        case 0:
            for (i = 0; i < 2; i++) {
                if (arg1 != 0) {
                    self->files[i] = func_0206d160(self, data_020f8654[i]);
                } else {
                    self->files[i] = func_0206d160(self, data_020f8644[i]);
                    if (self->files[i] == 0) {
                        self->files[i] = func_0206d160(self, data_020f8654[i]);
                    }
                }
                self->buffers[i] = func_02004ef0(0x20);
                func_0207ece0(&self->sprites[i], 1, self->files[i], data_020f8654[i], self->buffers[i]);
                func_020c3a44(self->files[i] + 0x10, self->buffers[i], 0x20);
            }
            func_0207ee6c(&self->sprites[0], 1, 0xC0004000, 0x40, 0xD8, 0, 0, 0);
            self->unk_9B4 = 0;
            self->state++;
            break;
        case 1:
            if (func_0200985c(data_020fd85a, data_021f4c6c) != 0) {
                func_02068c04(self->files[0] + 0x10, self->buffers[0], 0x10);
                self->state   = 2;
                self->unk_9CC = 0;
            }
            break;
        case 2:
            self->state   = 4;
            self->timer   = 0;
            self->unk_9B4 = 1;
            func_02009f2c(data_020fdc60, 0);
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
                    func_0207ef2c(&self->sprites[i], 0);
                    func_02004f30(self->files[i]);
                    self->files[i] = 0;
                    func_02004f30(self->buffers[i]);
                    self->buffers[i] = 0;
                    func_0207edc8(&self->sprites[i]);
                }
                self->state = 0;
                return 1;
            }
            break;
    }
    return 0;
}
