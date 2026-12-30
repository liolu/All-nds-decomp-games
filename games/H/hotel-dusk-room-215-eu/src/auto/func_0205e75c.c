#include "m2c.h"

typedef struct File {
    u8 unk_00[0x110];
} File;

typedef struct Sprite {
    u8 unk_00[0x24];
} Sprite;

typedef struct Ending {
    u8 pad_000[0xC];
    s16 state;
    u8 pad_00E[6];
    s16 track;
    s16 pageCount;
    s16 itemCount;
    char name[10];
    s32 job;
    struct Ending *owner;
    Sprite sprites[24];
    u8 pad_38C[0x13];
    u8 clock;
} Ending;

typedef struct Loader {
    u8 pad_00[0x60];
    s32 busy;
} Loader;

typedef struct Fade {
    u8 pad_00[0x7A];
    s16 unk_7A;
    s16 unk_7C;
} Fade;

s32 func_020d2714(const char *, const char *);
u32 func_020d25b0(const char *);
char *func_020d285c(const char *, s32);
void func_020d26e4(char *, const char *);
void func_020d23c0(char *, const char *, ...);
void func_020c5b58(void *, s32, u32);
void func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_01ff9930(File *, char *);
s32 func_01ff99ac(File *, s32);
s32 func_01ff99f0(File *, s32);
s32 func_02084a70(void *, s16, s16, void *, s32, s32, char *, s32);
s32 func_02084b8c(void *, s16, s16);
s32 func_02084c34(void *, s16, s16);
s32 func_02085468(void *, s16, s16, s32, u8);
void func_02084d48(void *, s16, s16, Sprite *, s32, s32);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
void func_020bf5e8(volatile u16 *, s32);
void func_0204e3bc(void *, s32, f32);
void func_0204e3f4(void *);
s32 func_02051120(void *, s16);
void func_0204dbe4(void *, s16);
void func_02050b04(void *, s16, s16, u16);
void func_02007dc8(void *, void *);
s32 func_0205f45c(Ending *);
s32 func_0205fa68(Ending *);
void func_0205fbe8(Ending *);
s32 func_020601c4(Ending *);
extern const char data_020f732c[];
extern const char data_020f7334[];
extern const char data_020f7344[];
extern const char data_020f734c[];
extern const char data_020f7360[];
extern const char data_020f736c[];
extern const char data_020f7378[];
extern const char data_020f733c[];
extern void *data_020f71c4[];
void func_0209bc04();
extern s32 data_02100bbc[];
extern u8 data_02101a58[];
extern u8 data_02102d5c[];
extern Fade data_02102e5c;
extern u8 data_0210f110[];
extern Loader data_02100ee8;

s32 func_0205e75c(Ending *self) {
    s32 result;
    s32 i;
    int j;

    if (func_020d2714(self->name, data_020f732c) == 0) {
        return 2;
    }
    result = 0;
    switch (self->state) {
        case 0:
            if (func_0205f45c(self) != 0) {
                self->state = 1;
            }
            break;
        case 1: {
            File file;
            char path[0x100];
            char format[0x100];
            char name[0x100];
            s32 index;
            s32 offset;
            s32 size;
            u32 pos;

            func_01ff9878(&file);
            func_01ff9880(&file, data_020f71c4[3], data_020f71c4[2]);
            func_020c5b58(path, 0, 0x100);
            path[0]         = '\\';
            self->pageCount = 1;
            for (pos = 0; pos < func_020d25b0(self->name); pos++) {
                s32 digit = self->name[pos] - '0';

                if (digit >= 0 && digit <= 9) {
                    path[self->pageCount++] = self->name[pos];
                }
            }
            if (func_020d285c(self->name, 'A') != NULL) {
                func_020d26e4(path, data_020f7334);
            } else {
                func_020d26e4(path, data_020f733c);
            }
            if (data_02100bbc[0] == 5 && func_020d285c(self->name, 'A') != NULL) {
                func_020d23c0(format, data_020f7344, path + 1);
                func_020d23c0(path, format);
                func_0209bc04(data_020f734c, path);
            }
            index = func_01ff9930(&file, path);
            if (index == -1) {
                func_01ff98f8(&file);
                func_01ff987c(&file);
                return 2;
            }
            size   = func_01ff99f0(&file, index);
            offset = func_01ff99ac(&file, index);
            func_02084a70(data_02101a58, 8, 10, data_020f71c4[2], offset, size, path, 0);
            self->pageCount = 1;
            for (i = 0; i < 6; i++) {
                if (i < 3) {
                    func_020d23c0(name, data_020f7360, i + 1);
                } else if (func_020d285c(self->name, 'A') != NULL) {
                    func_020d23c0(name, data_020f736c, i + 1);
                } else {
                    func_020d23c0(name, data_020f7378, i + 1);
                }
                index  = func_01ff9930(&file, name);
                size   = func_01ff99f0(&file, index);
                offset = func_01ff99ac(&file, index);
                func_02084a70(data_02101a58, 8, self->itemCount + 0x14, data_020f71c4[2], offset, size, name, 0);
                self->itemCount++;
            }
            func_01ff98f8(&file);
            func_02050b04(data_02102d5c, self->track, -0x10, 8);
            data_02102e5c.unk_7A = 0;
            data_02102e5c.unk_7C = 0;
            self->state          = 2;
            func_01ff987c(&file);
            break;
        }
        case 2: {
            s32 ready = 1;

            for (i = 0; i < self->pageCount; i++) {
                if (func_02084b8c(data_02101a58, 8, i + 10) == 0) {
                    ready = 0;
                    break;
                }
            }
            if (ready != 0) {
                for (i = 0; i < self->itemCount; i++) {
                    if (func_02084b8c(data_02101a58, 8, i + 0x14) == 0) {
                        ready = 0;
                        break;
                    }
                }
            }
            if (ready != 0) {
                self->state = 3;
                func_02082b04(data_0210f110, 0, 0x3F, 3, 0.0f, 1, 0);
                func_02082b04(data_0210f110, 1, 0x3F, 3, 0.0f, 1, 0);
                func_020bf5e8((volatile u16 *) 0x0400006C, 0);
                func_020bf5e8((volatile u16 *) 0x0400106C, 0);
                func_0204e3bc(data_02102d5c, 0, 0.0f);
                func_0204e3bc(data_02102d5c, 1, 0.0f);
            }
            break;
        }
        case 3:
            if (func_02051120(data_02102d5c, self->track) != 0) {
                func_0204dbe4(data_02102d5c, self->track);
                if (data_02100ee8.busy == 0) {
                    self->owner = self;
                    for (j = 0; j < self->pageCount; j++) {
                        func_02084d48(data_02101a58, 8, j + 10, &self->sprites[j], -1, -1);
                    }
                    for (i = 0; i < self->itemCount; i++) {
                        func_02084d48(data_02101a58, 8, i + 0x14, &self->sprites[self->pageCount + i], -1, -1);
                    }
                    func_02007dc8(&data_02100ee8, &self->job);
                    self->state = 4;
                }
            }
            break;
        case 4:
            break;
        case 5:
            if (func_0205fa68(self) != 0) {
                self->state = 6;
            }
            break;
        case 6:
            func_0205fbe8(self);
            break;
        case 7:
            for (i = 0; i < self->pageCount; i++) {
                func_02085468(data_02101a58, 8, i + 10, 1, 1);
                func_02084c34(data_02101a58, 8, i + 10);
            }
            for (i = 0; i < self->itemCount; i++) {
                func_02085468(data_02101a58, 8, i + 0x14, 1, 1);
                func_02084c34(data_02101a58, 8, i + 0x14);
            }
            if (self->clock != 0) {
                self->state = 9;
            } else {
                self->state = 8;
            }
            break;
        case 8:
            result = 2;
            break;
        case 9:
            if (self->clock == 0) {
                self->state = 8;
            }
            break;
    }
    if (self->clock != 0) {
        if (func_020601c4(self) != 0) {
            self->clock = 0;
        }
    }
    func_0204e3f4(data_02102d5c);
    return result;
}
