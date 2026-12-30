#include "m2c.h"

typedef struct {
    u8 pad_00[0x15C];
} Camera;

typedef struct {
    u8 pad_00[0x110];
} Archive;

typedef struct {
    u8 pad_00[0xA];
    s16 lineTime;
    const char *name;
    u8 pad_10[0x10];
} Text;

typedef struct {
    void *vtable;
    s16 state;
    s16 timer;
    Camera camera;
    Archive archive;
    s16 duration;
    s16 upperCount;
    s16 lowerCount;
    u8 pad_27A[0x22];
    Text *upper;
    Text *lower;
    Archive extra;
} Scene;

s32 func_01ff9880(Archive *, const char *, const char *);
void func_02005f20(void *, s32);
void func_02009f04(void *, s32);
void func_0200a038(void *, s32, s32);
void func_02082010(void *, u8, s32, s32, f32, u16, s32);
s32 func_02082270(void *, s32);
s32 func_0208421c(void *, s32, s16, s32, s32);
void func_02083cbc(void *, s32, s16, const char *, const char *, Archive *);
s32 func_01ff9930(Archive *, const char *);
void func_01ff98f8(Archive *);
void func_02089c84(Camera *, s32, s32, s32);
void func_02089ccc(Camera *, s32, s32, s32, s32);
void func_02089ce4(Camera *, s32);
void func_02089d94(Camera *, f32, f32);
void func_020a77c4(void *);
void func_020d066c(char *, const char *, ...);
extern const char data_020e3554[];
extern const char data_020e356c[];
extern const char data_020e35a0[];
extern u8 data_020fddd4[];
extern const char data_020fc614[];
extern u8 data_020e3584[];
extern u8 data_020fe9bc[];
extern u8 data_020fe0a0[];
extern u8 data_0210c074[];

s32 func_020aece0(Scene *self) {
    switch (self->state) {
        case 0: {
            char name[16];
            const char *format;
            s32 i;

            func_02089c84(&self->camera, 0, 0, 0);
            func_02089ccc(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02089ce4(&self->camera, 0);
            func_02089d94(&self->camera, 0.5f, 5.0f);
            func_020a77c4(self);
            func_02005f20(data_020fddd4, 0);
            func_01ff9880(&self->archive, data_020e356c, data_020e3554);
            func_01ff9880(&self->extra, data_020e35a0, data_020e3584);
            format = data_020fc614;
            for (i = 0; i < self->upperCount; i = (s16) (i + 1)) {
                func_020d066c(name, format, self->upper[i].name);
                if (func_01ff9930(&self->extra, name) != -1) {
                    func_02083cbc(data_020fe9bc, 6, i, name, 0, &self->extra);
                } else {
                    func_02083cbc(data_020fe9bc, 6, i, name, 0, &self->archive);
                }
                func_0208421c(data_020fe9bc, 6, i, -1, -1);
            }
            for (i = 0; i < self->lowerCount; i = (s16) (i + 1)) {
                func_020d066c(name, format, self->lower[i].name);
                if (func_01ff9930(&self->extra, name) != -1) {
                    func_02083cbc(data_020fe9bc, 7, i, name, 0, &self->extra);
                } else {
                    func_02083cbc(data_020fe9bc, 7, i, name, 0, &self->archive);
                }
                func_0208421c(data_020fe9bc, 7, i, -1, -1);
            }
            func_01ff98f8(&self->extra);
            func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 30, 0);
            func_0200a038(data_020fe0a0, 0, 0x48);
            self->timer = 1;
            self->state++;
            break;
        }
        case 1:
            if (self->timer < self->duration) {
                s32 hit = 0;
                s32 i;
                for (i = 0; i < self->upperCount; i = (s16) (i + 1)) {
                    if (self->timer % self->upper[i].lineTime == 0) {
                        hit = 1;
                        break;
                    }
                }
                if (hit == 0) {
                    for (i = 0; i < self->lowerCount; i = (s16) (i + 1)) {
                        if (self->timer % self->lower[i].lineTime == 0) {
                            hit = 1;
                            break;
                        }
                    }
                }
                if (hit != 0) {
                    func_02009f04(data_020fe0a0, 1);
                }
            }
            self->timer++;
            if (self->timer >= self->duration + 50) {
                func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 30, 0);
                self->state++;
            }
            break;
        case 2:
            if (func_02082270(data_0210c074, 0) == 0) {
                break;
            }
            self->state++;
        default:
            self->timer = 0;
            self->state = 0;
            return 0;
    }
    return 1;
}
