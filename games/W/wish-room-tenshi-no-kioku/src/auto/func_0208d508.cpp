#include "m2c.h"

struct Image {
    s32 unk_00[9];
};

struct Scene {
    char unk_04[0x20];
    char palette[0x20];
    char screen[0x20];
    s32 unk_64[8];
    s32 unk_84[9];
    s16 layer;
    s16 count;
    char names[64][32];
    u8 loaded;
    s32 archive;
    Image images[64];

    virtual void unk_v0();
    virtual void unk_v1();
    virtual void OnLoad();
};

extern "C" {
s32 func_02004ed8(s32 size);
void func_02083240(void *mgr, s16 layer, s16 index, char *path, const char *name, s32 a, s32 b);
s32 func_020833ec(void *mgr, s16 layer, s16 index, char *path, const char *name, s32 archive);
s32 func_0208394c(void *mgr, s16 layer, s16 index, s32 a, s32 b);
s32 func_02083984(void *mgr, s16 layer, s16 index, Image *image, s32 a, s32 b);
void func_0208b570(void *self, char *path, s16 layer);
void func_0208b5ac(void *self, char *path, s16 layer, s32 archive);
void func_0208ecb8(void *self, char *path);
void func_0208ecec(void *self, char *path, s32 archive);
void func_020d0504(char *dst, const char *format, ...);
s32 func_020d06f4(const char *text);
extern const char data_020fa184[];
extern const char data_020fa18c[];
extern const char data_020fa194[];
extern const char data_020fa19c[];
extern const char data_020fa1a8[];
extern const char data_020fa1b4[];
extern s32 data_020fdbd4;
extern s32 data_020fea78[];

void func_0208d508(Scene *self, char *folder, s32 keep) {
    if (self->loaded != 0) {
        return;
    }
    if (data_020fdbd4 == 0) {
        data_020fdbd4 = func_02004ed8(0x8000);
    }
    if (self->archive != 0) {
        char path[64];
        char palettePath[64];
        char screenPath[64];
        s16 layer = self->layer;
        s16 i;

        for (i = 0; i < self->count; i++) {
            s32 result;

            func_020d0504(path, data_020fa184, self->names[i]);
            result = func_020833ec(data_020fea78, layer, i, path, self->names[i], self->archive);
            if (result != 0 && keep == 0) {
                func_0208394c(data_020fea78, layer, i, -1, -1);
            } else if (result != 0 && keep != 0) {
                func_02083984(data_020fea78, layer, i, &self->images[i], -1, -1);
            }
        }
        layer = self->layer;
        func_020d0504(palettePath, data_020fa18c, self->palette);
        func_0208b5ac(self->unk_64, palettePath, layer, self->archive);
        if (func_020d06f4(self->screen) != 0) {
            func_020d0504(screenPath, data_020fa194, self->screen);
            func_0208ecec(self->unk_84, screenPath, self->archive);
        }
        self->OnLoad();
    } else {
        char path[64];
        char palettePath[64];
        char screenPath[64];
        s16 layer = self->layer;
        s16 i;

        for (i = 0; i < self->count; i++) {
            func_020d0504(path, data_020fa19c, folder, self->names[i]);
            func_02083240(data_020fea78, layer, i, path, self->names[i], 0, 0);
            func_0208394c(data_020fea78, layer, i, -1, -1);
        }
        layer = self->layer;
        func_020d0504(palettePath, data_020fa1a8, folder, self->palette);
        func_0208b570(self->unk_64, palettePath, layer);
        if (func_020d06f4(self->screen) != 0) {
            func_020d0504(screenPath, data_020fa1b4, folder, self->screen);
            func_0208ecb8(self->unk_84, screenPath);
        }
        self->OnLoad();
    }
    self->loaded = 1;
}
}
