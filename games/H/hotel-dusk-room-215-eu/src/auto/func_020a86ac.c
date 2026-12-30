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
s32 func_020095e8(void *, s32);
void func_0204dbe4(void *, s32);
void func_0204dc2c(void *, s32);
void func_02082b04(void *, u8, s32, s32, f32, u16, s32);
s32 func_02082d64(void *, s32);
void func_020847b0(void *, s32, s32, const char *, const char *, Archive *);
void func_02084c34(void *, s32, s16);
void func_02084d10(void *, s32, s32, s32, s32);
void func_02085468(void *, s32, s16, s32, s32);
void func_0208a778(Camera *, s32, s32, s32);
void func_0208a7c0(Camera *, s32, s32, s32, s32);
void func_0208a7d8(Camera *, s32);
void func_0208a888(Camera *, f32, f32);
extern const char data_020ff40c[];
extern const char data_020ff428[];
extern const char data_020ff444[];
extern const char data_020ff450[];
extern const char data_020ff458[];
extern u8 data_02100d20[];
extern u8 data_02101a58[];
extern u8 data_02102d5c[];
extern u8 data_0210f110[];

s32 func_020a86ac(Scene *self) {
    switch (self->state) {
        case 0: {
            Archive archive;
            s32 i;
            func_0208a778(&self->camera, 0, 0, 0);
            func_0208a7c0(&self->camera, 0, 0, 0xFF, 0xBF);
            func_0208a7d8(&self->camera, 0);
            func_0208a888(&self->camera, 0.5f, 5.0f);
            for (i = 0; i < 2; i++) {
                func_0204dbe4(data_02102d5c, i);
                func_0204dc2c(data_02102d5c, i);
            }
            func_01ff9878(&archive);
            func_01ff9880(&archive, data_020ff40c, data_020ff428);
            func_020847b0(data_02101a58, 8, 0, data_020ff444, data_020ff450, &archive);
            func_020847b0(data_02101a58, 8, 1, data_020ff458, data_020ff450, &archive);
            func_02084d10(data_02101a58, 8, 0, -1, -1);
            func_02084d10(data_02101a58, 8, 1, -1, -1);
            func_01ff98f8(&archive);
            func_01ff987c(&archive);
            func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 30, 0);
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
            if (func_020095e8(data_02100d20, 4) != 0) {
                func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 30, 0);
                self->state++;
            } else {
                self->timer--;
                if (self->timer <= 0) {
                    self->state--;
                }
            }
            break;
        case 3:
            if (func_02082d64(data_0210f110, 0) != 0) {
                func_02085468(data_02101a58, 8, 0, 1, 1);
                func_02084c34(data_02101a58, 8, 0);
                func_02085468(data_02101a58, 8, 1, 1, 1);
                func_02084c34(data_02101a58, 8, 1);
                self->state++;
            }
            break;
        default:
            return 0;
    }
    return 1;
}
