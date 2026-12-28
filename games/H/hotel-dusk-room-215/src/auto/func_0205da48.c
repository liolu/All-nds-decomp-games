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

s32 func_020d056c(const char *, const char *);
u32 func_020d0408(const char *);
char *func_020d06b4(const char *, s32);
void func_020d053c(char *, const char *);
void func_020d0218(char *, const char *, ...);
void func_020c39b0(void *, s32, u32);
void func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_01ff9930(File *, char *);
s32 func_01ff99ac(File *, s32);
s32 func_01ff99f0(File *, s32);
s32 func_0208325c(void *, s16, s16, void *, s32, s32, char *, s32);
s32 func_02083378(void *, s16, s16);
s32 func_02083420(void *, s16, s16);
s32 func_02083c54(void *, s16, s16, s32, u8);
void func_02083534(void *, s16, s16, Sprite *, s32, s32);
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
void func_020bd544(volatile u16 *, s32);
void func_0204d754(void *, s32, f32);
void func_0204d78c(void *);
s32 func_02050474(void *, s16);
void func_0204cf7c(void *, s16);
void func_0204fe58(void *, s16, s16, u16);
void func_02007d34(void *, void *);
s32 func_0205e6d4(Ending *);
s32 func_0205ece0(Ending *);
void func_0205ee60(Ending *);
s32 func_0205f43c(Ending *);
extern const char data_020f4c0c[];
extern const char data_020f4c14[];
extern const char data_020f4c1c[];
extern const char data_020f4c24[];
extern const char data_020f4c30[];
extern const char data_020f4c3c[];
extern u8 data_020e15d4[];
extern u8 data_020e15b8[];
extern u8 data_020fe578[];
extern u8 data_020ff87c[];
extern Fade data_020ff97c;
extern u8 data_0210bc08[];
extern Loader data_020fda08;

s32 func_0205da48(Ending *self) {
    s32 result;
    s32 i;
    int j;

    if (func_020d056c(self->name, data_020f4c0c) == 0) {
        return 2;
    }
    result = 0;
    switch (self->state) {
        case 0:
            if (func_0205e6d4(self) != 0) {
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
            func_01ff9880(&file, data_020e15d4, data_020e15b8);
            func_020c39b0(path, 0, 0x100);
            path[0]         = '\\';
            self->pageCount = 1;
            for (pos = 0; pos < func_020d0408(self->name); pos++) {
                s32 digit = self->name[pos] - '0';

                if (digit >= 0 && digit <= 9) {
                    path[self->pageCount++] = self->name[pos];
                }
            }
            if (func_020d06b4(self->name, 'A') != NULL) {
                func_020d053c(path, data_020f4c14);
            } else {
                func_020d053c(path, data_020f4c1c);
            }
            index = func_01ff9930(&file, path);
            if (index == -1) {
                func_01ff98f8(&file);
                func_01ff987c(&file);
                return 2;
            }
            size   = func_01ff99f0(&file, index);
            offset = func_01ff99ac(&file, index);
            func_0208325c(data_020fe578, 8, 10, data_020e15b8, offset, size, path, 0);
            self->pageCount = 1;
            for (i = 0; i < 6; i++) {
                if (i < 3) {
                    func_020d0218(name, data_020f4c24, i + 1);
                } else if (func_020d06b4(self->name, 'A') != NULL) {
                    func_020d0218(name, data_020f4c30, i + 1);
                } else {
                    func_020d0218(name, data_020f4c3c, i + 1);
                }
                index  = func_01ff9930(&file, name);
                size   = func_01ff99f0(&file, index);
                offset = func_01ff99ac(&file, index);
                func_0208325c(data_020fe578, 8, self->itemCount + 0x14, data_020e15b8, offset, size, name, 0);
                self->itemCount++;
            }
            func_01ff98f8(&file);
            func_0204fe58(data_020ff87c, self->track, -0x10, 8);
            data_020ff97c.unk_7A = 0;
            data_020ff97c.unk_7C = 0;
            self->state          = 2;
            func_01ff987c(&file);
            break;
        }
        case 2: {
            s32 ready = 1;

            for (i = 0; i < self->pageCount; i++) {
                if (func_02083378(data_020fe578, 8, i + 10) == 0) {
                    ready = 0;
                    break;
                }
            }
            if (ready != 0) {
                for (i = 0; i < self->itemCount; i++) {
                    if (func_02083378(data_020fe578, 8, i + 0x14) == 0) {
                        ready = 0;
                        break;
                    }
                }
            }
            if (ready != 0) {
                self->state = 3;
                func_020812f0(data_0210bc08, 0, 0x3F, 3, 0.0f, 1, 0);
                func_020812f0(data_0210bc08, 1, 0x3F, 3, 0.0f, 1, 0);
                func_020bd544((volatile u16 *) 0x0400006C, 0);
                func_020bd544((volatile u16 *) 0x0400106C, 0);
                func_0204d754(data_020ff87c, 0, 0.0f);
                func_0204d754(data_020ff87c, 1, 0.0f);
            }
            break;
        }
        case 3:
            if (func_02050474(data_020ff87c, self->track) != 0) {
                func_0204cf7c(data_020ff87c, self->track);
                if (data_020fda08.busy == 0) {
                    self->owner = self;
                    for (j = 0; j < self->pageCount; j++) {
                        func_02083534(data_020fe578, 8, j + 10, &self->sprites[j], -1, -1);
                    }
                    for (i = 0; i < self->itemCount; i++) {
                        func_02083534(data_020fe578, 8, i + 0x14, &self->sprites[self->pageCount + i], -1, -1);
                    }
                    func_02007d34(&data_020fda08, &self->job);
                    self->state = 4;
                }
            }
            break;
        case 4:
            break;
        case 5:
            if (func_0205ece0(self) != 0) {
                self->state = 6;
            }
            break;
        case 6:
            func_0205ee60(self);
            break;
        case 7:
            for (i = 0; i < self->pageCount; i++) {
                func_02083c54(data_020fe578, 8, i + 10, 1, 1);
                func_02083420(data_020fe578, 8, i + 10);
            }
            for (i = 0; i < self->itemCount; i++) {
                func_02083c54(data_020fe578, 8, i + 0x14, 1, 1);
                func_02083420(data_020fe578, 8, i + 0x14);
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
        if (func_0205f43c(self) != 0) {
            self->clock = 0;
        }
    }
    func_0204d78c(data_020ff87c);
    return result;
}
