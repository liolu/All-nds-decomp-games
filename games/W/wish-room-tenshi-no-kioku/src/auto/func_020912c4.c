#include "m2c.h"

typedef struct {
    u8 unk_000;
    char name[1];
    char unk_002[0x80];
    s16 unk_082;
    u8 unk_084[2];
    s16 unk_086;
    char path[1];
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

s32 func_01ff9930(s32 *file, char *name);
s32 func_01ff99ac(s32 *file, s32 index);
s32 func_01ff99f0(s32 *file, s32 index);
char *func_01ff9a30(s32 *file);
void *func_02004f78(s32 size);
void func_02004fb8(void *ptr);
void func_0200529c(s32 *arg0, s32 arg1);
void func_020c6fec(s32 *stream, s32 offset, s32 origin);
void func_020c7058(s32 *stream, void *dst, s32 size);
void func_020c7078(s32 *stream);
void func_020c70c4(s32 *stream);
void func_020c7194(s32 *stream);
void func_020c71dc(s32 *stream, char *path);
void func_020d0504(char *dst, const char *format, ...);
void func_020d0710(char *dst, char *src);
extern u8 data_020fa930;
extern const char data_020fa934[];
extern const char data_020fa940[];
extern s32 data_020fdd78[];

void func_020912c4(Movie *self) {
    char path[32];

    if (self->unk_278 != 0) {
        func_020c7078(self->unk_27C);
        func_020c70c4(self->unk_27C);
        func_020c7194(self->unk_27C);
        if (self->unk_2C4 != 0) {
            func_02004fb8(self->unk_2C4);
        }
        if (self->unk_2C8 != 0) {
            func_02004fb8(self->unk_2C8);
        }
        if (self->unk_2CC != 0) {
            func_02004fb8(self->unk_2CC);
        }
        self->unk_2C4 = 0;
        self->unk_2C8 = 0;
        self->unk_2CC = 0;
    }
    if (self->unk_274 != 0) {
        s32 index;

        func_020c71dc(self->unk_27C, func_01ff9a30(self->file));
        func_0200529c(data_020fdd78, 0);
        func_020d0504(path, data_020fa940, self->name);
        self->unk_31C = 1;
        if (self->unk_318 != 0) {
            func_02004fb8(self->unk_318);
            self->unk_318 = 0;
        }
        index = func_01ff9930(self->file, path);
        if (index != -1) {
            s32 offset = func_01ff99ac(self->file, index);
            s32 size   = func_01ff99f0(self->file, index);

            self->unk_318 = func_02004f78(size);
            func_020c6fec(self->unk_27C, offset, 0);
            func_020c7058(self->unk_27C, self->unk_318, size);
        }
        func_020d0504(path, data_020fa934, self->name);
        func_020d0710(self->path, path);
        func_020c6fec(self->unk_27C, func_01ff99ac(self->file, func_01ff9930(self->file, path)), 0);
    } else {
        func_020d0504(path, data_020fa934, self->name);
        func_020c71dc(self->unk_27C, path);
    }
    self->name[0] = data_020fa930;
    self->unk_278 = 1;
    self->unk_22C = 0;
    self->unk_240 = 0;
    self->unk_241 = 0;
    self->unk_2D0 = 0;
}
