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

void *func_02004ec8(s32 size);
s32 func_02005a7c(void *vram, s32 kind, s32 size);
s32 func_02005ba4(void *vram, s32 kind, s32 size);
void func_02052b34(s32 *value);
extern void *data_020fdb10;
extern s32 data_020fddd4[];

void func_020922a4(Movie *self, s32 screen) {
    s32 i;

    self->unk_2C4 = 0;
    self->unk_2C8 = 0;
    self->unk_278 = 0;
    self->scaleX  = 1.0f;
    self->scaleY  = 1.0f;
    self->screen  = screen;
    self->unk_2D4 = func_02004ec8(0x14000);
    self->unk_2D8 = func_02004ec8(0x40);
    self->unk_22C = 0;
    self->unk_240 = 0;
    self->unk_241 = 0;
    self->unk_278 = 0;
    self->unk_228 = 13;
    self->unk_230 = 0;
    self->unk_2F8 = 1;
    self->unk_2FB = 1;
    if (screen == 0) {
        self->unk_26C = func_02005ba4(data_020fddd4, 0, 0x400);
        self->unk_2E8 = func_02005ba4(data_020fddd4, 3, 0xC000);
        self->unk_2EC = func_02005ba4(data_020fddd4, 3, 0xC000);
    } else {
        self->unk_26C = func_02005ba4(data_020fddd4, 0, 0x400);
        self->unk_2E8 = func_02005ba4(data_020fddd4, 1, 0xC000);
        self->unk_2EC = func_02005ba4(data_020fddd4, 1, 0xC000);
        data_020fdb10 = self->unk_2D4;
    }
    self->unk_270 = func_02005a7c(data_020fddd4, 1, 0x200);
    self->unk_2F0 = func_02005a7c(data_020fddd4, 1, 0x40);
    self->unk_2F4 = func_02005a7c(data_020fddd4, 1, 0x40);
    self->unk_2DC = -1;
    self->unk_2E0 = 0;
    self->unk_274 = 0;
    self->unk_278 = 0;
    self->unk_220 = 1;
    self->unk_23C = 0;
    self->unk_2F9 = 0;
    self->unk_2E4 = 0;
    self->unk_2E5 = 0;
    self->unk_2FA = 0;
    self->unk_2FC = 0;
    self->unk_300 = 0;
    func_02052b34(&self->unk_304);
    self->unk_082 = 0;
    self->unk_086 = 0;
    self->unk_308 = 0;
    self->unk_30C = 0;
    self->unk_234 = 1;
    self->unk_31C = 0;
    self->unk_320 = 0;
    self->unk_324 = 0;
    self->unk_328 = 0;
    for (i = 0; i < 2; i++) {
        self->unk_310[i] = 0;
    }
    self->unk_318 = 0;
    self->unk_338 = 0;
    self->unk_33C = 0;
}
