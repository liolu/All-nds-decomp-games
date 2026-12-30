#include "m2c.h"

struct Camera {
    u8 pad_00[0x15C];
};

struct Archive {
    u8 pad_00[0x110];
};

class Command {
public:
    virtual void unk_00();
    virtual void unk_04();
    virtual s32 execute(void *script);
};

struct Path {
    char text[14];
};

struct ImageCommand {
    void *vtable;
    void *loadable;
    u16 kind;
    u8 page;
    u8 state;
    Path path;
};

struct Scene {
    void *vtable;
    s16 state;
    s16 timer;
    f32 scrollA;
    f32 scrollB;
    Camera camera;
    ImageCommand command;
};

extern "C" {
void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
void func_01ff9880(Archive *, const char *, const char *);
void func_01ff98f8(Archive *);
void func_0200a0f4(void *, s32, s32);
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
s32 func_02098d00(void *);
void func_020a8014(void *);
void *__memcpy(void *, const void *, unsigned long);
extern const char data_020e5234[];
extern const char data_020e524c[];
extern const char data_020ff464[];
extern const Path data_020ff480;
extern u8 data_02101140[];
extern u8 data_02101a58[];
extern u8 data_02107b98[];
extern u8 data_020ff470[];
extern u8 data_0210f110[];

static inline void Execute(ImageCommand *command, void *script) {
    ((Command *) command)->execute(script);
}

static inline s32 GetPage(void) {
    s32 page = 1;
    if (func_02098d00(data_02107b98) != 0) {
        page = 0;
    }
    return page;
}

static inline void ImageCommand_Open(ImageCommand *command, s32 page, const Path *path) {
    command->kind = 0;
    command->page = page;
    __memcpy(&command->path, path, sizeof(Path));
}

s32 func_020a8be4(Scene *self, void *script) {
    switch (self->state) {
        case 0: {
            Archive archive;
            func_0208a778(&self->camera, 0, 0, 0);
            func_0208a7c0(&self->camera, 0, 0, 0xFF, 0xBF);
            func_0208a7d8(&self->camera, 0);
            f32 nearZ = 0.5f;
            f32 farZ  = 5.0f;
            func_0208a888(&self->camera, nearZ, farZ);
            func_020a8014(self);
            func_01ff9878(&archive);
            func_01ff9880(&archive, data_020e524c, data_020e5234);
            func_020847b0(data_02101a58, 8, 0, data_020ff464, 0, &archive);
            func_02084d10(data_02101a58, 8, 0, -1, -1);
            func_020847b0(data_02101a58, 8, 1, (const char *) data_020ff470, 0, &archive);
            func_02084d10(data_02101a58, 8, 1, -1, -1);
            func_01ff98f8(&archive);
            func_01ff987c(&archive);
            f32 level = -16.0f;
            func_02082b04(data_0210f110, 0, 0x3F, 3, level, 30, 0);
            self->scrollA = 4.6666f;
            self->scrollB = 2.0f;
            self->timer   = 0xC0;
            self->state++;
            break;
        }
        case 1:
            self->scrollA -= 0.03f;
            self->scrollB -= 0.03f;
            self->timer -= 3;
            if (self->scrollB <= -1.0f) {
                func_0200a0f4(data_02101140, 0, 0x4C);
                ImageCommand_Open(&self->command, GetPage(), &data_020ff480);
                Execute(&self->command, script);
                self->state++;
            }
            break;
        case 2:
            self->scrollA -= 0.01f;
            self->scrollB -= 0.01f;
            self->timer--;
            if (self->scrollB <= -2.0f) {
                func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 30, 0);
                self->state++;
            }
            break;
        case 3:
            self->scrollA -= 0.01f;
            self->scrollB -= 0.01f;
            self->timer--;
            if (func_02082d64(data_0210f110, 0) == 0) {
                break;
            }
            self->state++;
        case 4:
            self->command.kind = 3;
            Execute(&self->command, script);
            func_02085468(data_02101a58, 8, 0, 1, 1);
            func_02084c34(data_02101a58, 8, 0);
            self->state++;
            break;
        default:
            return 0;
    }
    return 1;
}
}
