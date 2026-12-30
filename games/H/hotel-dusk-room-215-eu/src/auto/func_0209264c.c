#include "m2c.h"

typedef struct {
    u8 unk_000;
    u8 unk_001;
    u8 unk_002[0x80];
    s16 unk_082;
    u8 unk_084[2];
    s16 unk_086;
    u8 unk_088;
    u8 unk_089[0x7F];
    s32 file[0x46];
    s32 unk_220;
    s32 screen;
    s32 unk_228;
    s32 unk_22C;
    s32 unk_230;
    s32 unk_234;
    s32 unk_238;
    s32 unk_23C;
    u8 unk_240;
    u8 unk_241;
    u8 unk_242[0x1A];
    f32 scaleX;
    f32 scaleY;
    u8 unk_264[8];
    s32 unk_26C;
    s32 unk_270;
    s32 unk_274;
    s32 unk_278;
    s32 unk_27C[0x12];
    void *unk_2C4;
    void *unk_2C8;
    void *unk_2CC;
    s32 unk_2D0;
    void *unk_2D4;
    void *unk_2D8;
    s32 unk_2DC;
    s32 unk_2E0;
    u8 unk_2E4;
    u8 unk_2E5;
    u8 unk_2E6[2];
    s32 unk_2E8;
    s32 unk_2EC;
    s32 unk_2F0;
    s32 unk_2F4;
    u8 unk_2F8;
    u8 unk_2F9;
    u8 unk_2FA;
    u8 unk_2FB;
    s32 unk_2FC;
    s32 unk_300;
    s32 unk_304;
    s32 unk_308;
    s32 unk_30C;
    void *unk_310[2];
    void *unk_318;
    s32 unk_31C;
    s32 unk_320;
    s32 unk_324;
    s32 unk_328;
    u8 unk_32C[0xC];
    s32 unk_338;
    s16 unk_33C;
} Movie;

void func_01ff98f8(s32 *file);
void func_02004ff4(void *ptr);
void func_02005064(void *ptr);
void func_02005e34(void *vram, s32 kind, s32 address);
void func_02005f84(void *vram, s32 kind, s32 address);
void func_02007de0(s32 *arg0);
void func_020c8f34(s32 *thread);
void func_020c8f80(s32 *thread);
void func_020c9050(s32 *thread);
extern u8 data_020fcd18[];
extern s32 data_02100e74[];
extern s32 data_02100ee8[];

void func_0209264c(Movie *self) {
    s32 i;

    if (self->unk_2FA != 0) {
        func_02007de0(data_02100ee8);
        self->unk_2FA = 0;
    }
    if (self->unk_278 != 0) {
        func_020c8f34(self->unk_27C);
        func_020c8f80(self->unk_27C);
        func_020c9050(self->unk_27C);
    }
    if (self->unk_2CC != 0) {
        func_02005064(self->unk_2CC);
    }
    self->unk_2CC = 0;
    if (self->unk_2FB != 0) {
        func_02005e34(data_02100e74, 0, self->unk_26C);
        func_02005f84(data_02100e74, 1, self->unk_270);
        self->unk_2FB = 0;
    }
    if (self->unk_2F8 != 0) {
        if (self->screen == 0) {
            func_02005e34(data_02100e74, 3, self->unk_2E8);
            func_02005e34(data_02100e74, 3, self->unk_2EC);
        } else {
            func_02005e34(data_02100e74, 1, self->unk_2E8);
            func_02005e34(data_02100e74, 1, self->unk_2EC);
        }
        func_02005f84(data_02100e74, 1, self->unk_2F0);
        func_02005f84(data_02100e74, 1, self->unk_2F4);
        self->unk_2F8 = 0;
        self->unk_2E8 = 0xFFFF;
        self->unk_2EC = 0xFFFF;
        self->unk_2F0 = 0xFFFF;
        self->unk_2F4 = 0xFFFF;
    }
    func_02004ff4(self->unk_2D4);
    self->unk_2D4 = 0;
    func_02004ff4(self->unk_2D8);
    self->unk_2D8 = 0;
    func_02005064(self->unk_2C4);
    func_02005064(self->unk_2C8);
    func_01ff98f8(self->file);
    self->unk_2C4 = 0;
    self->unk_2C8 = 0;
    self->unk_22C = 0;
    self->unk_240 = 0;
    self->unk_241 = 0;
    self->unk_278 = 0;
    self->unk_228 = 13;
    self->unk_230 = 0;
    self->unk_2DC = -1;
    self->unk_2E0 = 0;
    self->unk_2FC = 0;
    self->unk_300 = 0;
    self->unk_274 = 0;
    self->unk_278 = 0;
    self->unk_220 = 1;
    self->unk_23C = 0;
    __memcpy(&self->unk_001, data_020fcd18, 1);
    __memcpy(&self->unk_088, data_020fcd18, 1);
    for (i = 0; i < 2; i++) {
        if (self->unk_310[i] != 0) {
            func_02005064(self->unk_310[i]);
            self->unk_310[i] = 0;
        }
    }
    if (self->unk_318 != 0) {
        func_02005064(self->unk_318);
        self->unk_318 = 0;
    }
}
