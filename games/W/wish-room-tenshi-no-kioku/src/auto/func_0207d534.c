#include "m2c.h"

typedef struct {
    u8 data[0x68];
} Sprite;

typedef struct {
    u8 pad_000[0x30A];
    u8 state;
    u8 pad_30B[5];
    u32 timer;
    u8 pad_314[0x9C];
    u8 *files[4];
    u8 *buffers[4];
    Sprite sprites[4];
    u8 choice;
} Obj;

u8 *func_0206d5dc();
u8 *func_02004ed8();
void func_02004f18();
void func_0207f130();
void func_0207f2bc();
void func_0207f37c();
void func_0207f218();
void func_020c3d30();
void func_0206909c();
void func_02009f14();
s32 func_02009844();
extern s32 data_020f97f0[];
extern s32 data_020f97e0[];
extern u8 data_020fdd5a[];
extern u8 data_021f4f94[];
extern u8 data_021f4fa4[];
extern u8 data_020fe160[];

s32 func_0207d534(Obj *self, s32 arg1) {
    int i;

    switch (self->state) {
        case 0:
            for (i = 0; i < 4; i++) {
                if (arg1 != 0) {
                    self->files[i] = func_0206d5dc(self, data_020f97f0[i]);
                } else {
                    self->files[i] = func_0206d5dc(self, data_020f97e0[i]);
                    if (self->files[i] == 0) {
                        self->files[i] = func_0206d5dc(self, data_020f97f0[i]);
                    }
                }
                self->buffers[i] = func_02004ed8(0x20);
                func_0207f130(&self->sprites[i], 1, self->files[i], data_020f97f0[i], self->buffers[i]);
                func_020c3d30(self->files[i] + 0x10, self->buffers[i], 0x20);
            }
            func_0207f2bc(&self->sprites[0], 1, 0xC0004000, 0x20, 0xD8, 0, 0, 0);
            func_0207f2bc(&self->sprites[2], 1, 0xC0004000, 0x60, 0xD8, 0, 0, 0);
            self->choice = 0;
            self->state++;
            break;
        case 1:
            if (func_02009844(data_020fdd5a, data_021f4f94) != 0) {
                func_0206909c(self->files[0] + 0x10, self->buffers[0], 0x10);
                self->state = 2;
            }
            if (func_02009844(data_020fdd5a, data_021f4fa4) != 0) {
                func_0206909c(self->files[2] + 0x10, self->buffers[2], 0x10);
                self->state = 3;
            }
            break;
        case 2:
            self->state  = 4;
            self->timer  = 0;
            self->choice = 1;
            func_02009f14(data_020fe160, 0);
            break;
        case 3:
            self->state  = 4;
            self->timer  = 0;
            self->choice = 2;
            func_02009f14(data_020fe160, 2);
            break;
        case 4:
            self->state = 5;
            break;
        case 5:
            self->timer++;
            if (self->timer >= 0x1E) {
                self->timer = 0;
                for (i = 0; i < 4; i++) {
                    func_0207f37c(&self->sprites[i], 0);
                    func_02004f18(self->files[i]);
                    self->files[i] = 0;
                    func_02004f18(self->buffers[i]);
                    self->buffers[i] = 0;
                    func_0207f218(&self->sprites[i]);
                }
                self->state = 0;
                return 1;
            }
            break;
    }
    return 0;
}
