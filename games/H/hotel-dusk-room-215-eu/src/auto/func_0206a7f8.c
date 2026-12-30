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

void func_020d0018(void *, s32, u32);
s32 func_020d40f0(const char *);
char *func_020d2898(const char *, const char *);
void func_020d23c0(char *, const char *, ...);
void func_0204dbe4(void *, s16);
void func_0209bc04(const char *, const char *, char *);
s32 func_0209db90(char *);
void func_0203127c(void *, u16, s16);
void func_02006010(void *);
void func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_01ff9930(File *, char *);
s32 func_01ff99ac(File *, s32);
s32 func_01ff99f0(File *, s32);
void *func_020086c8(void *, void *, s32, s32, s32, s32);
s32 func_02098d00(Game *);
void func_02098ec8(Game *, s32);
void func_020804f4(Model *, u8, void *, s32, s32);
void func_02080680(Model *, u8, f32, s32, s32, s32, s32, s32);
void func_02080740(Model *, s32);
void func_020805dc(Model *);
void func_02004ff4(void *);
void func_020509e0(void *, const char *);
s32 func_02050a20(void *);
void func_02050a38(void *);
void func_02050a54(void *);
void func_02031208(void *, s16, s16, s16, s16);
void func_020307dc(void *, s32, s32, s32);
void func_0206aeb8(RoomIntro *);
void func_0209c4e8(void *);
extern const char data_020f9d80[];
extern const char data_020f9d84[];
extern const char data_020f9da8[];
extern const char data_020f9dac[];
extern Game data_02107b98[];
extern f32 data_02100ba4;
extern s32 data_02100bbc;
extern u8 data_02102d5c[];
extern Loader data_02100ee8;
extern u8 data_02100e74[];
extern u8 data_02100cf8[];
extern void *data_020f8ebc[];
extern void *data_020f8ed8[];
extern const char *data_020f8f84[];
extern const char *data_020f8e9c[];

void func_0206a7f8(RoomIntro *self) {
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

            func_020d0018(room, 0, sizeof(room));
            __memcpy(room, self->name, 4);
            func_020d0018(digits, 0, sizeof(digits));
            text = func_020d2898(self->name, data_020f9d80);
            if (text != NULL) {
                __memcpy(digits, text + 2, 2);
                number = func_020d40f0(digits);
            }
            data_02107b98->flag = 0;
            data_02100ba4       = 0.0f;
            func_0204dbe4(data_02102d5c, 0);
            func_0209bc04(data_020f9d84, self->name, room);
            data_02100ee8.line = 0x4C7;
            func_0203127c(self->view, func_0209db90(room), number);
            data_02100ee8.line = 0x4C8;
            func_02006010(data_02100e74);
            self->state     = 1;
            self->hasModels = 0;
            if (func_020d2898(self->name, data_020f9da8) != NULL) {
                File file;
                char path[0x100];

                func_01ff9878(&file);
                func_01ff9880(&file, data_020f8ebc[data_02100bbc], data_020f8ed8[data_02100bbc]);
                for (i = 0; i < 3; i++) {
                    s32 index;
                    s32 offset;

                    func_020d23c0(path, data_020f9dac, data_020f8f84[func_0209db90(room)], data_020f8e9c[i]);
                    index = func_01ff9930(&file, path);
                    if (index <= 0) {
                        break;
                    }
                    offset = func_01ff99ac(&file, index);
                    self->files[i] =
                        func_020086c8(data_02100cf8, data_020f8ed8[data_02100bbc], 1, offset, func_01ff99f0(&file, index), 0);
                    func_020804f4(&self->models[i], func_02098d00(data_02107b98) != 0, self->files[i], 0, 0);
                }
                func_02098ec8(data_02107b98, 1);
                self->hasModels = 1;
                func_01ff98f8(&file);
                self->alpha = 0;
                func_01ff987c(&file);
            }
            for (j = 0; j < 3; j++) {
                data_02107b98->values[(s16) j] = 0;
            }
            data_02100ee8.line = 0x3EA;
            break;
        }
        case 1:
            func_020509e0(data_02102d5c, self->name);
            self->state = 2;
            break;
        case 2:
            if (func_02050a20(data_02102d5c) == 8) {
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
                func_02031208(self->view, self->scroll + 0x20, 0, 0xDF - self->scroll, 0xBF);
            } else {
                self->scroll = 0x20;
                func_02031208(self->view, self->scroll + 0x20, 0, 0xDF - self->scroll, 0xBF);
                self->state = 4;
            }
            break;
        case 4:
            func_02050a38(data_02102d5c);
            self->state = 5;
            break;
        case 5:
            if (func_02050a20(data_02102d5c) == 10) {
                if (self->hasModels != 0) {
                    int screen = func_02098d00(data_02107b98) != 0;

                    for (k = 0; k < 3; k++) {
                        func_02080680(&self->models[k], screen, -2.0f, k * 0x40, 0x70, 0, 0, 0);
                    }
                    func_0206aeb8(self);
                    self->state = 6;
                } else {
                    self->state = 7;
                }
                func_02050a54(data_02102d5c);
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
                            func_02080740(&self->models[n], 0);
                            func_020805dc(&self->models[n]);
                            func_02004ff4(self->files[n]);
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
            func_0206aeb8(self);
            break;
        case 7:
            if (func_02050a20(data_02102d5c) == 0) {
                self->state  = 8;
                self->scroll = 0;
                func_02031208(self->view, self->scroll + 0x20, 0, 0xDF - self->scroll, 0xBF);
                func_020307dc(self->view, 0x1E, 0x20, 0x20);
                func_0203127c(self->view, 1, -1);
                func_02098ec8(data_02107b98, 0);
            }
            break;
        case 8:
            self->active = 0;
            func_0209c4e8(self->list);
            break;
    }
}
