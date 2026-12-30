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
s32 func_02004ec8(s32 size);
void func_02083b10(void *mgr, s16 layer, s16 index, char *path, const char *name, s32 a, s32 b);
s32 func_02083cbc(void *mgr, s16 layer, s16 index, char *path, const char *name, s32 archive);
s32 func_0208421c(void *mgr, s16 layer, s16 index, s32 a, s32 b);
s32 func_02084254(void *mgr, s16 layer, s16 index, Image *image, s32 a, s32 b);
void func_0208cd0c(void *self, char *path, s16 layer);
void func_0208cd48(void *self, char *path, s16 layer, s32 archive);
void func_02090584(void *self, char *path);
void func_020905b8(void *self, char *path, s32 archive);
void func_020d066c(char *dst, const char *format, ...);
s32 func_020d085c(const char *text);
extern const char data_020f9824[];
extern const char data_020f982c[];
extern const char data_020f9834[];
extern const char data_020f983c[];
extern const char data_020f9848[];
extern const char data_020f9854[];
extern s32 data_020fdb14;
extern s32 data_020fe9bc[];

void func_0208eca4(Scene *self, char *folder, s32 keep) {
    if (self->loaded != 0) {
        return;
    }
    if (data_020fdb14 == 0) {
        data_020fdb14 = func_02004ec8(0x8000);
    }
    if (self->archive != 0) {
        char path[64];
        char palettePath[64];
        char screenPath[64];
        s16 layer = self->layer;
        s16 i;

        for (i = 0; i < self->count; i++) {
            s32 result;

            func_020d066c(path, data_020f9824, self->names[i]);
            result = func_02083cbc(data_020fe9bc, layer, i, path, self->names[i], self->archive);
            if (result != 0 && keep == 0) {
                func_0208421c(data_020fe9bc, layer, i, -1, -1);
            } else if (result != 0 && keep != 0) {
                func_02084254(data_020fe9bc, layer, i, &self->images[i], -1, -1);
            }
        }
        layer = self->layer;
        func_020d066c(palettePath, data_020f982c, self->palette);
        func_0208cd48(self->unk_64, palettePath, layer, self->archive);
        if (func_020d085c(self->screen) != 0) {
            func_020d066c(screenPath, data_020f9834, self->screen);
            func_020905b8(self->unk_84, screenPath, self->archive);
        }
        self->OnLoad();
    } else {
        char path[64];
        char palettePath[64];
        char screenPath[64];
        s16 layer = self->layer;
        s16 i;

        for (i = 0; i < self->count; i++) {
            func_020d066c(path, data_020f983c, folder, self->names[i]);
            func_02083b10(data_020fe9bc, layer, i, path, self->names[i], 0, 0);
            func_0208421c(data_020fe9bc, layer, i, -1, -1);
        }
        layer = self->layer;
        func_020d066c(palettePath, data_020f9848, folder, self->palette);
        func_0208cd0c(self->unk_64, palettePath, layer);
        if (func_020d085c(self->screen) != 0) {
            func_020d066c(screenPath, data_020f9854, folder, self->screen);
            func_02090584(self->unk_84, screenPath);
        }
        self->OnLoad();
    }
    self->loaded = 1;
}
}
