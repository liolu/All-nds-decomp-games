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
s32 func_0200953c(void *, s32);
void func_0204d418(void *, s32);
void func_0204d460(void *, s32);
void func_02081740(void *, u8, s32, s32, f32, u16, s32);
s32 func_020819a0(void *, s32);
void func_020833ec(void *, s32, s32, const char *, const char *, Archive *);
void func_02083870(void *, s32, s16);
void func_0208394c(void *, s32, s32, s32, s32);
void func_020840a4(void *, s32, s16, s32, s32);
void func_020893b4(Camera *, s32, s32, s32);
void func_020893fc(Camera *, s32, s32, s32, s32);
void func_02089414(Camera *, s32);
void func_020894c4(Camera *, f32, f32);
extern const char data_020fc844[];
extern const char data_020fc860[];
extern const char data_020fc87c[];
extern const char data_020fc888[];
extern const char data_020fc890[];
extern u8 data_020fdd40[];
extern u8 data_020fea78[];
extern u8 data_020ffd7c[];
extern u8 data_0210bc88[];

s32 func_020a6b70(Scene *self) {
    switch (self->state) {
        case 0: {
            Archive archive;
            s32 i;
            func_020893b4(&self->camera, 0, 0, 0);
            func_020893fc(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02089414(&self->camera, 0);
            func_020894c4(&self->camera, 0.5f, 5.0f);
            for (i = 0; i < 2; i++) {
                func_0204d418(data_020ffd7c, i);
                func_0204d460(data_020ffd7c, i);
            }
            func_01ff9878(&archive);
            func_01ff9880(&archive, data_020fc844, data_020fc860);
            func_020833ec(data_020fea78, 8, 0, data_020fc87c, data_020fc888, &archive);
            func_020833ec(data_020fea78, 8, 1, data_020fc890, data_020fc888, &archive);
            func_0208394c(data_020fea78, 8, 0, -1, -1);
            func_0208394c(data_020fea78, 8, 1, -1, -1);
            func_01ff98f8(&archive);
            func_01ff987c(&archive);
            func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, 30, 0);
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
            if (func_0200953c(data_020fdd40, 4) != 0) {
                func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 30, 0);
                self->state++;
            } else {
                self->timer--;
                if (self->timer <= 0) {
                    self->state--;
                }
            }
            break;
        case 3:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                func_020840a4(data_020fea78, 8, 0, 1, 1);
                func_02083870(data_020fea78, 8, 0);
                func_020840a4(data_020fea78, 8, 1, 1, 1);
                func_02083870(data_020fea78, 8, 1);
                self->state++;
            }
            break;
        default:
            return 0;
    }
    return 1;
}
