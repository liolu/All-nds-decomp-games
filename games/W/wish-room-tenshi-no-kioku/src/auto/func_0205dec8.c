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

s32 func_020d0858(const char *, const char *);
u32 func_020d06f4(const char *);
char *func_020d09a0(const char *, s32);
void func_020d0828(char *, const char *);
void func_020d0504(char *, const char *, ...);
void func_020c3c9c(void *, s32, u32);
void func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_01ff9930(File *, char *);
s32 func_01ff99ac(File *, s32);
s32 func_01ff99f0(File *, s32);
s32 func_020836ac(void *, s16, s16, void *, s32, s32, char *, s32);
s32 func_020837c8(void *, s16, s16);
s32 func_02083870(void *, s16, s16);
s32 func_020840a4(void *, s16, s16, s32, u8);
void func_02083984(void *, s16, s16, Sprite *, s32, s32);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
void func_020bd830(volatile u16 *, s32);
void func_0204dbd4(void *, s32, f32);
void func_0204dc0c(void *);
s32 func_020508f4(void *, s16);
void func_0204d418(void *, s16);
void func_020502d8(void *, s16, s16, u16);
void func_02007d1c(void *, void *);
s32 func_0205eb54(Ending *);
s32 func_0205f160(Ending *);
void func_0205f2e0(Ending *);
s32 func_0205f8bc(Ending *);
extern const char data_020f4924[];
extern const char data_020f492c[];
extern const char data_020f4934[];
extern const char data_020f493c[];
extern const char data_020f4948[];
extern const char data_020f4954[];
extern u8 data_020e1970[];
extern u8 data_020e1954[];
extern u8 data_020fea78[];
extern u8 data_020ffd7c[];
extern Fade data_020ffe7c;
extern u8 data_0210bc88[];
extern Loader data_020fdf08;

s32 func_0205dec8(Ending *self) {
    s32 result;
    s32 i;
    int j;

    if (func_020d0858(self->name, data_020f4924) == 0) {
        return 2;
    }
    result = 0;
    switch (self->state) {
        case 0:
            if (func_0205eb54(self) != 0) {
                self->state = 1;
            }
            break;
        case 1: {
            File file;
            char path[0x100];
            char name[0x100];
            s32 index;
            s32 offset;
            s32 size;
            u32 pos;

            func_01ff9878(&file);
            func_01ff9880(&file, data_020e1970, data_020e1954);
            func_020c3c9c(path, 0, 0x100);
            path[0]         = '\\';
            self->pageCount = 1;
            for (pos = 0; pos < func_020d06f4(self->name); pos++) {
                s32 digit = self->name[pos] - '0';

                if (digit >= 0 && digit <= 9) {
                    path[self->pageCount++] = self->name[pos];
                }
            }
            if (func_020d09a0(self->name, 'A') != NULL) {
                func_020d0828(path, data_020f492c);
            } else {
                func_020d0828(path, data_020f4934);
            }
            index = func_01ff9930(&file, path);
            if (index == -1) {
                func_01ff98f8(&file);
                func_01ff987c(&file);
                return 2;
            }
            size   = func_01ff99f0(&file, index);
            offset = func_01ff99ac(&file, index);
            func_020836ac(data_020fea78, 8, 10, data_020e1954, offset, size, path, 0);
            self->pageCount = 1;
            for (i = 0; i < 6; i++) {
                if (i < 3) {
                    func_020d0504(name, data_020f493c, i + 1);
                } else if (func_020d09a0(self->name, 'A') != NULL) {
                    func_020d0504(name, data_020f4948, i + 1);
                } else {
                    func_020d0504(name, data_020f4954, i + 1);
                }
                index  = func_01ff9930(&file, name);
                size   = func_01ff99f0(&file, index);
                offset = func_01ff99ac(&file, index);
                func_020836ac(data_020fea78, 8, self->itemCount + 0x14, data_020e1954, offset, size, name, 0);
                self->itemCount++;
            }
            func_01ff98f8(&file);
            func_020502d8(data_020ffd7c, self->track, -0x10, 8);
            data_020ffe7c.unk_7A = 0;
            data_020ffe7c.unk_7C = 0;
            self->state          = 2;
            func_01ff987c(&file);
            break;
        }
        case 2: {
            s32 ready = 1;

            for (i = 0; i < self->pageCount; i++) {
                if (func_020837c8(data_020fea78, 8, i + 10) == 0) {
                    ready = 0;
                    break;
                }
            }
            if (ready != 0) {
                for (i = 0; i < self->itemCount; i++) {
                    if (func_020837c8(data_020fea78, 8, i + 0x14) == 0) {
                        ready = 0;
                        break;
                    }
                }
            }
            if (ready != 0) {
                self->state = 3;
                func_02081740(data_0210bc88, 0, 0x3F, 3, 0.0f, 1, 0);
                func_02081740(data_0210bc88, 1, 0x3F, 3, 0.0f, 1, 0);
                func_020bd830((volatile u16 *) 0x0400006C, 0);
                func_020bd830((volatile u16 *) 0x0400106C, 0);
                func_0204dbd4(data_020ffd7c, 0, 0.0f);
                func_0204dbd4(data_020ffd7c, 1, 0.0f);
            }
            break;
        }
        case 3:
            if (func_020508f4(data_020ffd7c, self->track) != 0) {
                func_0204d418(data_020ffd7c, self->track);
                if (data_020fdf08.busy == 0) {
                    self->owner = self;
                    for (j = 0; j < self->pageCount; j++) {
                        func_02083984(data_020fea78, 8, j + 10, &self->sprites[j], -1, -1);
                    }
                    for (i = 0; i < self->itemCount; i++) {
                        func_02083984(data_020fea78, 8, i + 0x14, &self->sprites[self->pageCount + i], -1, -1);
                    }
                    func_02007d1c(&data_020fdf08, &self->job);
                    self->state = 4;
                }
            }
            break;
        case 4:
            break;
        case 5:
            if (func_0205f160(self) != 0) {
                self->state = 6;
            }
            break;
        case 6:
            func_0205f2e0(self);
            break;
        case 7:
            for (i = 0; i < self->pageCount; i++) {
                func_020840a4(data_020fea78, 8, i + 10, 1, 1);
                func_02083870(data_020fea78, 8, i + 10);
            }
            for (i = 0; i < self->itemCount; i++) {
                func_020840a4(data_020fea78, 8, i + 0x14, 1, 1);
                func_02083870(data_020fea78, 8, i + 0x14);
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
        if (func_0205f8bc(self) != 0) {
            self->clock = 0;
        }
    }
    func_0204dc0c(data_020ffd7c);
    return result;
}
