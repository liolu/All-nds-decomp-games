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
void func_0200a038(void *, s32, s32);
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
s32 func_02098c64(void *);
void func_020a77c4(void *);
void *__memcpy(void *, const void *, unsigned long);
extern const char data_020e3554[];
extern const char data_020e356c[];
extern const char data_020fc354[];
extern const Path data_020fc370;
extern u8 data_020fe0a0[];
extern u8 data_020fe9bc[];
extern u8 data_02104afc[];
extern u8 data_020fc360[];
extern u8 data_0210c074[];

static inline void Execute(ImageCommand *command, void *script) {
    ((Command *) command)->execute(script);
}

static inline s32 GetPage(void) {
    s32 page = 1;
    if (func_02098c64(data_02104afc) != 0) {
        page = 0;
    }
    return page;
}

static inline void ImageCommand_Open(ImageCommand *command, s32 page, const Path *path) {
    command->kind = 0;
    command->page = page;
    __memcpy(&command->path, path, sizeof(Path));
}

s32 func_020a8394(Scene *self, void *script) {
    switch (self->state) {
        case 0: {
            Archive archive;
            func_02089c84(&self->camera, 0, 0, 0);
            func_02089ccc(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02089ce4(&self->camera, 0);
            f32 nearZ = 0.5f;
            f32 farZ  = 5.0f;
            func_02089d94(&self->camera, nearZ, farZ);
            func_020a77c4(self);
            func_01ff9878(&archive);
            func_01ff9880(&archive, data_020e356c, data_020e3554);
            func_02083cbc(data_020fe9bc, 8, 0, data_020fc354, 0, &archive);
            func_0208421c(data_020fe9bc, 8, 0, -1, -1);
            func_02083cbc(data_020fe9bc, 8, 1, (const char *) data_020fc360, 0, &archive);
            func_0208421c(data_020fe9bc, 8, 1, -1, -1);
            func_01ff98f8(&archive);
            func_01ff987c(&archive);
            f32 level = -16.0f;
            func_02082010(data_0210c074, 0, 0x3F, 3, level, 30, 0);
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
                func_0200a038(data_020fe0a0, 0, 0x4C);
                ImageCommand_Open(&self->command, GetPage(), &data_020fc370);
                Execute(&self->command, script);
                self->state++;
            }
            break;
        case 2:
            self->scrollA -= 0.01f;
            self->scrollB -= 0.01f;
            self->timer--;
            if (self->scrollB <= -2.0f) {
                func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 30, 0);
                self->state++;
            }
            break;
        case 3:
            self->scrollA -= 0.01f;
            self->scrollB -= 0.01f;
            self->timer--;
            if (func_02082270(data_0210c074, 0) == 0) {
                break;
            }
            self->state++;
        case 4:
            self->command.kind = 3;
            Execute(&self->command, script);
            func_02084974(data_020fe9bc, 8, 0, 1, 1);
            func_02084140(data_020fe9bc, 8, 0);
            self->state++;
            break;
        default:
            return 0;
    }
    return 1;
}
}
