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

void func_020cde70(void *, s32, u32);
s32 func_020d1f48(const char *);
char *func_020d06f0(const char *, const char *);
void func_020d0218(char *, const char *, ...);
void func_0204cf7c(void *, s16);
void func_0209a0c0(const char *, const char *, char *);
s32 func_0209c04c(char *);
void func_02030738(void *, u16, s16);
void func_02005f7c(void *);
void func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_01ff9930(File *, char *);
s32 func_01ff99ac(File *, s32);
s32 func_01ff99f0(File *, s32);
void *func_02008634(void *, void *, s32, s32, s32, s32);
s32 func_02097350(Game *);
void func_02097518(Game *, s32);
void func_0207ece0(Model *, u8, void *, s32, s32);
void func_0207ee6c(Model *, u8, f32, s32, s32, s32, s32, s32);
void func_0207ef2c(Model *, s32);
void func_0207edc8(Model *);
void func_02004f60(void *);
void func_0204fd34(void *, const char *);
s32 func_0204fd74(void *);
void func_0204fd8c(void *);
void func_0204fda8(void *);
void func_020306c4(void *, s16, s16, s16, s16);
void func_0202fc98(void *, s32, s32, s32);
void func_02069f80(RoomIntro *);
void func_0209a9a4(void *);
extern const char data_020f762c[];
extern const char data_020f7630[];
extern const char data_020f7654[];
extern const char data_020f7658[];
extern Game data_021046b8[];
extern f32 data_020fd6c4;
extern s32 data_020fd6dc;
extern u8 data_020ff87c[];
extern Loader data_020fda08;
extern u8 data_020fd994[];
extern u8 data_020fd818[];
extern void *data_020f6768[];
extern void *data_020f6784[];
extern const char *data_020f6830[];
extern const char *data_020f6748[];

void func_020698c0(RoomIntro *self) {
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

            func_020cde70(room, 0, sizeof(room));
            __memcpy(room, self->name, 4);
            func_020cde70(digits, 0, sizeof(digits));
            text = func_020d06f0(self->name, data_020f762c);
            if (text != NULL) {
                __memcpy(digits, text + 2, 2);
                number = func_020d1f48(digits);
            }
            data_021046b8->flag = 0;
            data_020fd6c4       = 0.0f;
            func_0204cf7c(data_020ff87c, 0);
            func_0209a0c0(data_020f7630, self->name, room);
            data_020fda08.line = 0x4C7;
            func_02030738(self->view, func_0209c04c(room), number);
            data_020fda08.line = 0x4C8;
            func_02005f7c(data_020fd994);
            self->state     = 1;
            self->hasModels = 0;
            if (func_020d06f0(self->name, data_020f7654) != NULL) {
                File file;
                char path[0x100];

                func_01ff9878(&file);
                func_01ff9880(&file, data_020f6768[data_020fd6dc], data_020f6784[data_020fd6dc]);
                for (i = 0; i < 3; i++) {
                    s32 index;
                    s32 offset;

                    func_020d0218(path, data_020f7658, data_020f6830[func_0209c04c(room)], data_020f6748[i]);
                    index = func_01ff9930(&file, path);
                    if (index <= 0) {
                        break;
                    }
                    offset = func_01ff99ac(&file, index);
                    self->files[i] =
                        func_02008634(data_020fd818, data_020f6784[data_020fd6dc], 1, offset, func_01ff99f0(&file, index), 0);
                    func_0207ece0(&self->models[i], func_02097350(data_021046b8) != 0, self->files[i], 0, 0);
                }
                func_02097518(data_021046b8, 1);
                self->hasModels = 1;
                func_01ff98f8(&file);
                self->alpha = 0;
                func_01ff987c(&file);
            }
            for (j = 0; j < 3; j++) {
                data_021046b8->values[(s16) j] = 0;
            }
            data_020fda08.line = 0x3EA;
            break;
        }
        case 1:
            func_0204fd34(data_020ff87c, self->name);
            self->state = 2;
            break;
        case 2:
            if (func_0204fd74(data_020ff87c) == 8) {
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
                func_020306c4(self->view, self->scroll + 0x20, 0, 0xDF - self->scroll, 0xBF);
            } else {
                self->scroll = 0x20;
                func_020306c4(self->view, self->scroll + 0x20, 0, 0xDF - self->scroll, 0xBF);
                self->state = 4;
            }
            break;
        case 4:
            func_0204fd8c(data_020ff87c);
            self->state = 5;
            break;
        case 5:
            if (func_0204fd74(data_020ff87c) == 10) {
                if (self->hasModels != 0) {
                    int screen = func_02097350(data_021046b8) != 0;

                    for (k = 0; k < 3; k++) {
                        func_0207ee6c(&self->models[k], screen, -2.0f, k * 0x40, 0x70, 0, 0, 0);
                    }
                    func_02069f80(self);
                    self->state = 6;
                } else {
                    self->state = 7;
                }
                func_0204fda8(data_020ff87c);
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
                            func_0207ef2c(&self->models[n], 0);
                            func_0207edc8(&self->models[n]);
                            func_02004f60(self->files[n]);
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
            func_02069f80(self);
            break;
        case 7:
            if (func_0204fd74(data_020ff87c) == 0) {
                self->state  = 8;
                self->scroll = 0;
                func_020306c4(self->view, self->scroll + 0x20, 0, 0xDF - self->scroll, 0xBF);
                func_0202fc98(self->view, 0x1E, 0x20, 0x20);
                func_02030738(self->view, 1, -1);
                func_02097518(data_021046b8, 0);
            }
            break;
        case 8:
            self->active = 0;
            func_0209a9a4(self->list);
            break;
    }
}
