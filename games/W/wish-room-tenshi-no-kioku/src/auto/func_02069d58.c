#include "m2c.h"

typedef struct File {
    u8 unk_00[0x110];
} File;

typedef struct Model {
    u8 unk_00[0x68];
} Model;

typedef struct RoomIntro {
    u8 pad_000[8];
    s32 active;
    s32 state;
    s32 step;
    u8 list[0x28];
    u8 hasModels;
    char name[0x43];
    void *files[3];
    Model models[3];
    s16 alpha;
    s16 timer;
    void *view;
    s16 scroll;
    u8 wide;
} RoomIntro;

typedef struct Game {
    u8 pad_00[0x30];
    s16 values[3];
    u8 flag;
} Game;

typedef struct Loader {
    u8 pad_00[0x50];
    s32 line;
} Loader;

void func_020ce15c(void *, s32, u32);
s32 func_020d2234(const char *);
char *func_020d09dc(const char *, const char *);
void func_020d0504(char *, const char *, ...);
void func_0204d418(void *, s16);
void func_0209a0c8(const char *, const char *, char *);
s32 func_0209c054(char *);
void func_0203083c(void *, u16, s16);
void func_02005f64(void *);
void func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_01ff9930(File *, char *);
s32 func_01ff99ac(File *, s32);
s32 func_01ff99f0(File *, s32);
void *func_0200861c(void *, void *, s32, s32, s32, s32);
s32 func_02097358(Game *);
void func_02097520(Game *, s32);
void func_0207f130(Model *, u8, void *, s32, s32);
void func_0207f2bc(Model *, u8, f32, s32, s32, s32, s32, s32);
void func_0207f37c(Model *, s32);
void func_0207f218(Model *);
void func_02004f48(void *);
void func_020501b4(void *, const char *);
s32 func_020501f4(void *);
void func_0205020c(void *);
void func_02050228(void *);
void func_020307c8(void *, s16, s16, s16, s16);
void func_0202fd9c(void *, s32, s32, s32);
void func_0206a3fc(RoomIntro *);
void func_0209a9ac(void *);
extern const char data_020f7e20[];
extern const char data_020f7e24[];
extern const char data_020f7e48[];
extern const char data_020f9dac[];
extern Game data_02104738[];
extern f32 data_020fdbc4;
extern s32 data_020f7108[];
extern u8 data_020ffd7c[];
extern Loader data_020fdf08;
extern u8 data_020fde94[];
extern u8 data_02100cf8[];
extern const char *data_020f71d4[];
extern void *data_020f7124[];
extern const char data_020f7e4c[];
extern u8 data_020fdd2c[];

void func_02069d58(RoomIntro *self) {
    int j;
    int i;
    s32 k;
    s32 n;

    switch (self->state) {
        case 0: {
            char room[0x20];
            char digits[0x20];
            s32 number = -1;
            char *text;

            func_020ce15c(room, 0, sizeof(room));
            __memcpy(room, self->name, 4);
            func_020ce15c(digits, 0, sizeof(digits));
            text = func_020d09dc(self->name, data_020f7e20);
            if (text != NULL) {
                __memcpy(digits, text + 2, 2);
                number = func_020d2234(digits);
            }
            data_02104738->flag = 0;
            data_020fdbc4       = 0.0f;
            func_0204d418(data_020ffd7c, 0);
            func_0209a0c8(data_020f7e24, self->name, room);
            data_020fdf08.line = 0x4C7;
            func_0203083c(self->view, func_0209c054(room), number);
            data_020fdf08.line = 0x4C8;
            func_02005f64(data_020fde94);
            self->state     = 1;
            self->hasModels = 0;
            if (func_020d09dc(self->name, data_020f7e48) != NULL) {
                File file;
                char path[0x100];

                func_01ff9878(&file);
                func_01ff9880(&file, data_020f7108[2], data_020f7108[1]);
                for (i = 0; i < 3; i++) {
                    s32 index;
                    s32 offset;

                    func_020d0504(path, data_020f7e4c, data_020f71d4[func_0209c054(room)], data_020f7124[i]);
                    index = func_01ff9930(&file, path);
                    if (index <= 0) {
                        break;
                    }
                    offset         = func_01ff99ac(&file, index);
                    self->files[i] = func_0200861c(data_020fdd2c, data_020f7108[1], 1, offset, func_01ff99f0(&file, index), 0);
                    func_0207f130(&self->models[i], func_02097358(data_02104738) != 0, self->files[i], 0, 0);
                }
                func_02097520(data_02104738, 1);
                self->hasModels = 1;
                func_01ff98f8(&file);
                self->alpha = 0;
                func_01ff987c(&file);
            }
            for (j = 0; j < 3; j++) {
                data_02104738->values[(s16) j] = 0;
            }
            data_020fdf08.line = 0x3EA;
            break;
        }
        case 1:
            func_020501b4(data_020ffd7c, self->name);
            self->state = 2;
            break;
        case 2:
            if (func_020501f4(data_020ffd7c) == 8) {
                if (self->wide != 0) {
                    self->state = 3;
                } else {
                    self->state = 4;
                }
                self->scroll = 0;
            }
            break;
        case 3:
            self->scroll++;
            if (self->scroll % 32 != 0) {
                func_020307c8(self->view, self->scroll + 0x20, 0, 0xDF - self->scroll, 0xBF);
            } else {
                self->scroll = 0x20;
                func_020307c8(self->view, self->scroll + 0x20, 0, 0xDF - self->scroll, 0xBF);
                self->state = 4;
            }
            break;
        case 4:
            func_0205020c(data_020ffd7c);
            self->state = 5;
            break;
        case 5:
            if (func_020501f4(data_020ffd7c) == 10) {
                if (self->hasModels != 0) {
                    int screen = func_02097358(data_02104738) != 0;

                    for (k = 0; k < 3; k++) {
                        func_0207f2bc(&self->models[k], screen, -2.0f, k * 0x40, 0x70, 0, 0, 0);
                    }
                    func_0206a3fc(self);
                    self->state = 6;
                } else {
                    self->state = 7;
                }
                func_02050228(data_020ffd7c);
            }
            break;
        case 6:
            if (self->step == 0) {
                self->alpha++;
                if (self->alpha >= 16) {
                    self->alpha = 16;
                    self->step  = 1;
                    self->timer = 0x5A;
                }
            } else if (self->step == 1) {
                self->timer--;
                if (self->timer < 0) {
                    self->timer = 5;
                    self->step  = 2;
                }
            } else if (self->step == 2) {
                if (self->timer == 5) {
                    self->alpha--;
                    if (self->alpha <= 0) {
                        self->alpha = 0;
                        for (n = 0; n < 3; n++) {
                            func_0207f37c(&self->models[n], 0);
                            func_0207f218(&self->models[n]);
                            func_02004f48(self->files[n]);
                        }
                        self->timer = 4;
                    }
                } else if (self->timer != 0) {
                    self->timer--;
                } else {
                    self->step = 3;
                }
            } else {
                self->step  = 0;
                self->state = 7;
                *(volatile u32 *) 0x04000000 &= ~0xE000;
                *(volatile u32 *) 0x04001000 &= ~0xE000;
                break;
            }
            func_0206a3fc(self);
            break;
        case 7:
            if (func_020501f4(data_020ffd7c) == 0) {
                self->state  = 8;
                self->scroll = 0;
                func_020307c8(self->view, self->scroll + 0x20, 0, 0xDF - self->scroll, 0xBF);
                func_0202fd9c(self->view, 0x1E, 0x20, 0x20);
                func_0203083c(self->view, 1, -1);
                func_02097520(data_02104738, 0);
            }
            break;
        case 8:
            self->active = 0;
            func_0209a9ac(self->list);
            break;
    }
}
