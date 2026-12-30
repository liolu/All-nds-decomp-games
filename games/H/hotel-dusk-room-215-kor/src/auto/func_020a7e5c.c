#include "m2c.h"

typedef struct {
    u8 pad_00[0x18C];
} Camera;

typedef struct {
    u8 pad_00[0x110];
} Archive;

typedef struct {
    void *vtable;
    s16 state;
    s16 timer;
    Camera camera;
} Scene;

void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
void func_01ff9880(Archive *, const char *, const char *);
void func_01ff98f8(Archive *);
s32 func_0200952c(void *, s32);
void func_0204d878(void *, s32);
void func_0204d8c0(void *, s32);
void func_02082010(void *, u8, s32, s32, f32, u16, s32);
s32 func_02082270(void *, s32);
void func_02083cbc(void *, s32, s32, const char *, const char *, Archive *);
void func_02084140(void *, s32, s16);
void func_0208421c(void *, s32, s32, s32, s32);
void func_02084974(void *, s32, s16, s32, s32);
void func_02089c84(Camera *, s32, s32, s32);
void func_02089ccc(Camera *, s32, s32, s32, s32);
void func_02089ce4(Camera *, s32);
void func_02089d94(Camera *, f32, f32);
extern const char data_020fc2fc[];
extern const char data_020fc318[];
extern const char data_020fc334[];
extern const char data_020fc340[];
extern const char data_020fc348[];
extern u8 data_020fdc80[];
extern u8 data_020fe9bc[];
extern u8 data_020ffcc0[];
extern u8 data_0210c074[];

s32 func_020a7e5c(Scene *self) {
    switch (self->state) {
        case 0: {
            Archive archive;
            s32 i;
            func_02089c84(&self->camera, 0, 0, 0);
            func_02089ccc(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02089ce4(&self->camera, 0);
            func_02089d94(&self->camera, 0.5f, 5.0f);
            for (i = 0; i < 2; i++) {
                func_0204d878(data_020ffcc0, i);
                func_0204d8c0(data_020ffcc0, i);
            }
            func_01ff9878(&archive);
            func_01ff9880(&archive, data_020fc2fc, data_020fc318);
            func_02083cbc(data_020fe9bc, 8, 0, data_020fc334, data_020fc340, &archive);
            func_02083cbc(data_020fe9bc, 8, 1, data_020fc348, data_020fc340, &archive);
            func_0208421c(data_020fe9bc, 8, 0, -1, -1);
            func_0208421c(data_020fe9bc, 8, 1, -1, -1);
            func_01ff98f8(&archive);
            func_01ff987c(&archive);
            func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 30, 0);
            self->state++;
            break;
        }
        case 1:
            self->timer++;
            if (self->timer >= 31) {
                self->state++;
            }
            break;
        case 2:
            if (func_0200952c(data_020fdc80, 4) != 0) {
                func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 30, 0);
                self->state++;
            } else {
                self->timer--;
                if (self->timer <= 0) {
                    self->state--;
                }
            }
            break;
        case 3:
            if (func_02082270(data_0210c074, 0) != 0) {
                func_02084974(data_020fe9bc, 8, 0, 1, 1);
                func_02084140(data_020fe9bc, 8, 0);
                func_02084974(data_020fe9bc, 8, 1, 1, 1);
                func_02084140(data_020fe9bc, 8, 1);
                self->state++;
            }
            break;
        default:
            return 0;
    }
    return 1;
}
