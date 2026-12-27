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
s32 func_02004ef0(s32 size);
void func_02082df0(void *mgr, s16 layer, s16 index, char *path, const char *name, s32 a, s32 b);
s32 func_02082f9c(void *mgr, s16 layer, s16 index, char *path, const char *name, s32 archive);
s32 func_020834fc(void *mgr, s16 layer, s16 index, s32 a, s32 b);
s32 func_02083534(void *mgr, s16 layer, s16 index, Image *image, s32 a, s32 b);
void func_0208b4a4(void *self, char *path, s16 layer);
void func_0208b4e0(void *self, char *path, s16 layer, s32 archive);
void func_0208ebec(void *self, char *path);
void func_0208ec20(void *self, char *path, s32 archive);
void func_020d0218(char *dst, const char *format, ...);
s32 func_020d0408(const char *text);
extern const char data_020f9990[];
extern const char data_020f9998[];
extern const char data_020f99a0[];
extern const char data_020f99a8[];
extern const char data_020f99b4[];
extern const char data_020f99c0[];
extern s32 data_020fd6d4;
extern s32 data_020fe578[];

void func_0208d43c(Scene *self, char *folder, s32 keep) {
    if (self->loaded != 0) {
        return;
    }
    if (data_020fd6d4 == 0) {
        data_020fd6d4 = func_02004ef0(0x8000);
    }
    if (self->archive != 0) {
        char path[64];
        char palettePath[64];
        char screenPath[64];
        s16 layer = self->layer;
        s16 i;

        for (i = 0; i < self->count; i++) {
            s32 result;

            func_020d0218(path, data_020f9990, self->names[i]);
            result = func_02082f9c(data_020fe578, layer, i, path, self->names[i], self->archive);
            if (result != 0 && keep == 0) {
                func_020834fc(data_020fe578, layer, i, -1, -1);
            } else if (result != 0 && keep != 0) {
                func_02083534(data_020fe578, layer, i, &self->images[i], -1, -1);
            }
        }
        layer = self->layer;
        func_020d0218(palettePath, data_020f9998, self->palette);
        func_0208b4e0(self->unk_64, palettePath, layer, self->archive);
        if (func_020d0408(self->screen) != 0) {
            func_020d0218(screenPath, data_020f99a0, self->screen);
            func_0208ec20(self->unk_84, screenPath, self->archive);
        }
        self->OnLoad();
    } else {
        char path[64];
        char palettePath[64];
        char screenPath[64];
        s16 layer = self->layer;
        s16 i;

        for (i = 0; i < self->count; i++) {
            func_020d0218(path, data_020f99a8, folder, self->names[i]);
            func_02082df0(data_020fe578, layer, i, path, self->names[i], 0, 0);
            func_020834fc(data_020fe578, layer, i, -1, -1);
        }
        layer = self->layer;
        func_020d0218(palettePath, data_020f99b4, folder, self->palette);
        func_0208b4a4(self->unk_64, palettePath, layer);
        if (func_020d0408(self->screen) != 0) {
            func_020d0218(screenPath, data_020f99c0, folder, self->screen);
            func_0208ebec(self->unk_84, screenPath);
        }
        self->OnLoad();
    }
    self->loaded = 1;
}
}
