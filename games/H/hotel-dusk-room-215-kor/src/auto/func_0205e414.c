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

s32 func_020d09c0(const char *, const char *);
u32 func_020d085c(const char *);
char *func_020d0b08(const char *, s32);
void func_020d0990(char *, const char *);
void func_020d066c(char *, const char *, ...);
void func_020c37e8(void *, s32, u32);
void func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
s32 func_01ff9930(File *, char *);
s32 func_01ff99ac(File *, s32);
s32 func_01ff99f0(File *, s32);
s32 func_02083f7c(void *, s16, s16, void *, s32, s32, char *, s32);
s32 func_02084098(void *, s16, s16);
s32 func_02084140(void *, s16, s16);
s32 func_02084974(void *, s16, s16, s32, u8);
void func_02084254(void *, s16, s16, Sprite *, s32, s32);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
void func_020beaa8(volatile u16 *, s32);
void func_0204e050(void *, s32, f32);
void func_0204e088(void *);
s32 func_02050dbc(void *, s16);
void func_0204d878(void *, s16);
void func_020507a0(void *, s16, s16, u16);
void func_02007d0c(void *, void *);
s32 func_0205f114(Ending *);
s32 func_0205f720(Ending *);
void func_0205f8a0(Ending *);
s32 func_0205fe7c(Ending *);
extern const char data_020f4ea8[];
extern const char data_020f4eb0[];
extern const char data_020f4ec0[];
extern const char data_020f4ec8[];
extern const char data_020f4edc[];
extern const char data_020f4ee8[];
extern const char data_020f4ef4[];
extern const char data_020f4eb8[];
extern void *data_020f4dac[];
void func_0209bb68();
extern s32 data_020fdb1c[];
extern u8 data_020fe9bc[];
extern u8 data_020ffcc0[];
extern Fade data_020ffdc0;
extern u8 data_0210c074[];
extern Loader data_020fde48;

s32 func_0205e414(Ending *self) {
    s32 result;
    s32 i;
    int j;

    if (func_020d09c0(self->name, data_020f4ea8) == 0) {
        return 2;
    }
    result = 0;
    switch (self->state) {
        case 0:
            if (func_0205f114(self) != 0) {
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
            func_01ff9880(&file, data_020f4dac[3], data_020f4dac[2]);
            func_020c37e8(path, 0, 0x100);
            path[0]         = '\\';
            self->pageCount = 1;
            for (pos = 0; pos < func_020d085c(self->name); pos++) {
                s32 digit = self->name[pos] - '0';

                if (digit >= 0 && digit <= 9) {
                    path[self->pageCount++] = self->name[pos];
                }
            }
            if (func_020d0b08(self->name, 'A') != NULL) {
                func_020d0990(path, data_020f4eb0);
            } else {
                func_020d0990(path, data_020f4eb8);
            }
            if (data_020fdb1c[0] == 5 && func_020d0b08(self->name, 'A') != NULL) {
                func_020d066c(format, data_020f4ec0, path + 1);
                func_020d066c(path, format);
                func_0209bb68(data_020f4ec8, path);
            }
            index = func_01ff9930(&file, path);
            if (index == -1) {
                func_01ff98f8(&file);
                func_01ff987c(&file);
                return 2;
            }
            size   = func_01ff99f0(&file, index);
            offset = func_01ff99ac(&file, index);
            func_02083f7c(data_020fe9bc, 8, 10, data_020f4dac[2], offset, size, path, 0);
            self->pageCount = 1;
            for (i = 0; i < 6; i++) {
                if (i < 3) {
                    func_020d066c(name, data_020f4edc, i + 1);
                } else if (func_020d0b08(self->name, 'A') != NULL) {
                    func_020d066c(name, data_020f4ee8, i + 1);
                } else {
                    func_020d066c(name, data_020f4ef4, i + 1);
                }
                index  = func_01ff9930(&file, name);
                size   = func_01ff99f0(&file, index);
                offset = func_01ff99ac(&file, index);
                func_02083f7c(data_020fe9bc, 8, self->itemCount + 0x14, data_020f4dac[2], offset, size, name, 0);
                self->itemCount++;
            }
            func_01ff98f8(&file);
            func_020507a0(data_020ffcc0, self->track, -0x10, 8);
            data_020ffdc0.unk_7A = 0;
            data_020ffdc0.unk_7C = 0;
            self->state          = 2;
            func_01ff987c(&file);
            break;
        }
        case 2: {
            s32 ready = 1;

            for (i = 0; i < self->pageCount; i++) {
                if (func_02084098(data_020fe9bc, 8, i + 10) == 0) {
                    ready = 0;
                    break;
                }
            }
            if (ready != 0) {
                for (i = 0; i < self->itemCount; i++) {
                    if (func_02084098(data_020fe9bc, 8, i + 0x14) == 0) {
                        ready = 0;
                        break;
                    }
                }
            }
            if (ready != 0) {
                self->state = 3;
                func_02082010(data_0210c074, 0, 0x3F, 3, 0.0f, 1, 0);
                func_02082010(data_0210c074, 1, 0x3F, 3, 0.0f, 1, 0);
                func_020beaa8((volatile u16 *) 0x0400006C, 0);
                func_020beaa8((volatile u16 *) 0x0400106C, 0);
                func_0204e050(data_020ffcc0, 0, 0.0f);
                func_0204e050(data_020ffcc0, 1, 0.0f);
            }
            break;
        }
        case 3:
            if (func_02050dbc(data_020ffcc0, self->track) != 0) {
                func_0204d878(data_020ffcc0, self->track);
                if (data_020fde48.busy == 0) {
                    self->owner = self;
                    for (j = 0; j < self->pageCount; j++) {
                        func_02084254(data_020fe9bc, 8, j + 10, &self->sprites[j], -1, -1);
                    }
                    for (i = 0; i < self->itemCount; i++) {
                        func_02084254(data_020fe9bc, 8, i + 0x14, &self->sprites[self->pageCount + i], -1, -1);
                    }
                    func_02007d0c(&data_020fde48, &self->job);
                    self->state = 4;
                }
            }
            break;
        case 4:
            break;
        case 5:
            if (func_0205f720(self) != 0) {
                self->state = 6;
            }
            break;
        case 6:
            func_0205f8a0(self);
            break;
        case 7:
            for (i = 0; i < self->pageCount; i++) {
                func_02084974(data_020fe9bc, 8, i + 10, 1, 1);
                func_02084140(data_020fe9bc, 8, i + 10);
            }
            for (i = 0; i < self->itemCount; i++) {
                func_02084974(data_020fe9bc, 8, i + 0x14, 1, 1);
                func_02084140(data_020fe9bc, 8, i + 0x14);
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
        if (func_0205fe7c(self) != 0) {
            self->clock = 0;
        }
    }
    func_0204e088(data_020ffcc0);
    return result;
}
