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
s32 func_02004f84(s32 size);
void func_02084604(void *mgr, s16 layer, s16 index, char *path, const char *name, s32 a, s32 b);
s32 func_020847b0(void *mgr, s16 layer, s16 index, char *path, const char *name, s32 archive);
s32 func_02084d10(void *mgr, s16 layer, s16 index, s32 a, s32 b);
s32 func_02084d48(void *mgr, s16 layer, s16 index, Image *image, s32 a, s32 b);
void func_0208ccb8(void *self, char *path, s16 layer);
void func_0208ccf4(void *self, char *path, s16 layer, s32 archive);
void func_02090530(void *self, char *path);
void func_02090564(void *self, char *path, s32 archive);
void func_020d23c0(char *dst, const char *format, ...);
s32 func_020d25b0(const char *text);
extern const char data_020fc2d8[];
extern const char data_020fc2e0[];
extern const char data_020fc2e8[];
extern const char data_020fc2f0[];
extern const char data_020fc2fc[];
extern const char data_020fc308[];
extern s32 data_02100bb4;
extern s32 data_02101a58[];

void func_0208ec50(Scene *self, char *folder, s32 keep) {
    if (self->loaded != 0) {
        return;
    }
    if (data_02100bb4 == 0) {
        data_02100bb4 = func_02004f84(0x8000);
    }
    if (self->archive != 0) {
        char path[64];
        char palettePath[64];
        char screenPath[64];
        s16 layer = self->layer;
        s16 i;

        for (i = 0; i < self->count; i++) {
            s32 result;

            func_020d23c0(path, data_020fc2d8, self->names[i]);
            result = func_020847b0(data_02101a58, layer, i, path, self->names[i], self->archive);
            if (result != 0 && keep == 0) {
                func_02084d10(data_02101a58, layer, i, -1, -1);
            } else if (result != 0 && keep != 0) {
                func_02084d48(data_02101a58, layer, i, &self->images[i], -1, -1);
            }
        }
        layer = self->layer;
        func_020d23c0(palettePath, data_020fc2e0, self->palette);
        func_0208ccf4(self->unk_64, palettePath, layer, self->archive);
        if (func_020d25b0(self->screen) != 0) {
            func_020d23c0(screenPath, data_020fc2e8, self->screen);
            func_02090564(self->unk_84, screenPath, self->archive);
        }
        self->OnLoad();
    } else {
        char path[64];
        char palettePath[64];
        char screenPath[64];
        s16 layer = self->layer;
        s16 i;

        for (i = 0; i < self->count; i++) {
            func_020d23c0(path, data_020fc2f0, folder, self->names[i]);
            func_02084604(data_02101a58, layer, i, path, self->names[i], 0, 0);
            func_02084d10(data_02101a58, layer, i, -1, -1);
        }
        layer = self->layer;
        func_020d23c0(palettePath, data_020fc2fc, folder, self->palette);
        func_0208ccb8(self->unk_64, palettePath, layer);
        if (func_020d25b0(self->screen) != 0) {
            func_020d23c0(screenPath, data_020fc308, folder, self->screen);
            func_02090530(self->unk_84, screenPath);
        }
        self->OnLoad();
    }
    self->loaded = 1;
}
}
