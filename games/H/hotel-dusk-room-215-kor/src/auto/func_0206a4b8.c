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

void func_020ce2c4(void *, s32, u32);
s32 func_020d239c(const char *);
char *func_020d0b44(const char *, const char *);
void func_020d066c(char *, const char *, ...);
void func_0204d878(void *, s16);
void func_0209bb68(const char *, const char *, char *);
s32 func_0209daf8(char *);
void func_02030c48(void *, u16, s16);
void func_02005f54(void *);
void func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_01ff9930(File *, char *);
s32 func_01ff99ac(File *, s32);
s32 func_01ff99f0(File *, s32);
void *func_0200860c(void *, void *, s32, s32, s32, s32);
s32 func_02098c64(Game *);
void func_02098e2c(Game *, s32);
void func_0207fa00(Model *, u8, void *, s32, s32);
void func_0207fb8c(Model *, u8, f32, s32, s32, s32, s32, s32);
void func_0207fc4c(Model *, s32);
void func_0207fae8(Model *);
void func_02004f38(void *);
void func_0205067c(void *, const char *);
s32 func_020506bc(void *);
void func_020506d4(void *);
void func_020506f0(void *);
void func_02030bd4(void *, s16, s16, s16, s16);
void func_020301a8(void *, s32, s32, s32);
void func_0206ab78(RoomIntro *);
void func_0209c44c(void *);
extern const char data_020f7608[];
extern const char data_020f760c[];
extern const char data_020f7630[];
extern const char data_020f7634[];
extern Game data_02104afc[];
extern f32 data_020fdb04;
extern s32 data_020fdb1c;
extern u8 data_020ffcc0[];
extern Loader data_020fde48;
extern u8 data_020fddd4[];
extern u8 data_020fdc58[];
extern void *data_020f6770[];
extern void *data_020f678c[];
extern const char *data_020f67a8[];
extern const char *data_020f6764[];

void func_0206a4b8(RoomIntro *self) {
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

            func_020ce2c4(room, 0, sizeof(room));
            __memcpy(room, self->name, 4);
            func_020ce2c4(digits, 0, sizeof(digits));
            text = func_020d0b44(self->name, data_020f7608);
            if (text != NULL) {
                __memcpy(digits, text + 2, 2);
                number = func_020d239c(digits);
            }
            data_02104afc->flag = 0;
            data_020fdb04       = 0.0f;
            func_0204d878(data_020ffcc0, 0);
            func_0209bb68(data_020f760c, self->name, room);
            data_020fde48.line = 0x4C7;
            func_02030c48(self->view, func_0209daf8(room), number);
            data_020fde48.line = 0x4C8;
            func_02005f54(data_020fddd4);
            self->state     = 1;
            self->hasModels = 0;
            if (func_020d0b44(self->name, data_020f7630) != NULL) {
                File file;
                char path[0x100];

                func_01ff9878(&file);
                func_01ff9880(&file, data_020f6770[data_020fdb1c], data_020f678c[data_020fdb1c]);
                for (i = 0; i < 3; i++) {
                    s32 index;
                    s32 offset;

                    func_020d066c(path, data_020f7634, data_020f67a8[func_0209daf8(room)], data_020f6764[i]);
                    index = func_01ff9930(&file, path);
                    if (index <= 0) {
                        break;
                    }
                    offset = func_01ff99ac(&file, index);
                    self->files[i] =
                        func_0200860c(data_020fdc58, data_020f678c[data_020fdb1c], 1, offset, func_01ff99f0(&file, index), 0);
                    func_0207fa00(&self->models[i], func_02098c64(data_02104afc) != 0, self->files[i], 0, 0);
                }
                func_02098e2c(data_02104afc, 1);
                self->hasModels = 1;
                func_01ff98f8(&file);
                self->alpha = 0;
                func_01ff987c(&file);
            }
            for (j = 0; j < 3; j++) {
                data_02104afc->values[(s16) j] = 0;
            }
            data_020fde48.line = 0x3EA;
            break;
        }
        case 1:
            func_0205067c(data_020ffcc0, self->name);
            self->state = 2;
            break;
        case 2:
            if (func_020506bc(data_020ffcc0) == 8) {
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
                func_02030bd4(self->view, self->scroll + 0x20, 0, 0xDF - self->scroll, 0xBF);
            } else {
                self->scroll = 0x20;
                func_02030bd4(self->view, self->scroll + 0x20, 0, 0xDF - self->scroll, 0xBF);
                self->state = 4;
            }
            break;
        case 4:
            func_020506d4(data_020ffcc0);
            self->state = 5;
            break;
        case 5:
            if (func_020506bc(data_020ffcc0) == 10) {
                if (self->hasModels != 0) {
                    int screen = func_02098c64(data_02104afc) != 0;

                    for (k = 0; k < 3; k++) {
                        func_0207fb8c(&self->models[k], screen, -2.0f, k * 0x40, 0x70, 0, 0, 0);
                    }
                    func_0206ab78(self);
                    self->state = 6;
                } else {
                    self->state = 7;
                }
                func_020506f0(data_020ffcc0);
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
                            func_0207fc4c(&self->models[n], 0);
                            func_0207fae8(&self->models[n]);
                            func_02004f38(self->files[n]);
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
            func_0206ab78(self);
            break;
        case 7:
            if (func_020506bc(data_020ffcc0) == 0) {
                self->state  = 8;
                self->scroll = 0;
                func_02030bd4(self->view, self->scroll + 0x20, 0, 0xDF - self->scroll, 0xBF);
                func_020301a8(self->view, 0x1E, 0x20, 0x20);
                func_02030c48(self->view, 1, -1);
                func_02098e2c(data_02104afc, 0);
            }
            break;
        case 8:
            self->active = 0;
            func_0209c44c(self->list);
            break;
    }
}
