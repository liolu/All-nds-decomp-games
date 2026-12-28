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
void func_0200a060(void *, s32, s32);
void func_020812f0(void *, u8, s32, s32, f32, u16, s32);
s32 func_02081550(void *, s32);
void func_02082f9c(void *, s32, s32, const char *, const char *, Archive *);
void func_02083420(void *, s32, s16);
void func_020834fc(void *, s32, s32, s32, s32);
void func_02083c54(void *, s32, s16, s32, s32);
void func_02088f64(Camera *, s32, s32, s32);
void func_02088fac(Camera *, s32, s32, s32, s32);
void func_02088fc4(Camera *, s32);
void func_02089074(Camera *, f32, f32);
s32 func_02097350(void *);
void func_020a64d0(void *);
void *__memcpy(void *, const void *, unsigned long);
extern const char data_020e253c[];
extern const char data_020e2554[];
extern const char data_020fc0a8[];
extern const Path data_020fc0b4;
extern u8 data_020fdc60[];
extern u8 data_020fe578[];
extern u8 data_021046b8[];
extern u8 data_0210bc08[];

static inline void Execute(ImageCommand *command, void *script) {
    ((Command *) command)->execute(script);
}

static inline s32 GetPage(void) {
    s32 page = 1;
    if (func_02097350(data_021046b8) != 0) {
        page = 0;
    }
    return page;
}

static inline void ImageCommand_Open(ImageCommand *command, s32 page, const Path *path) {
    command->kind = 0;
    command->page = page;
    __memcpy(&command->path, path, sizeof(Path));
}

s32 func_020a7054(Scene *self, void *script) {
    switch (self->state) {
        case 0: {
            Archive archive;
            func_02088f64(&self->camera, 0, 0, 0);
            func_02088fac(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02088fc4(&self->camera, 0);
            func_02089074(&self->camera, 0.5f, 5.0f);
            func_020a64d0(self);
            func_01ff9878(&archive);
            func_01ff9880(&archive, data_020e2554, data_020e253c);
            func_02082f9c(data_020fe578, 8, 0, data_020fc0a8, 0, &archive);
            func_020834fc(data_020fe578, 8, 0, -1, -1);
            func_01ff98f8(&archive);
            func_01ff987c(&archive);
            func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 30, 0);
            self->scrollA = 4.6666f;
            self->scrollB = 2.0f;
            self->state++;
            break;
        }
        case 1:
            self->scrollA -= 0.03f;
            self->scrollB -= 0.03f;
            if (self->scrollB <= -1.0f) {
                func_0200a060(data_020fdc60, 0, 0x4C);
                ImageCommand_Open(&self->command, GetPage(), &data_020fc0b4);
                Execute(&self->command, script);
                self->state++;
            }
            break;
        case 2:
            self->scrollA -= 0.01f;
            self->scrollB -= 0.01f;
            if (self->scrollB <= -2.0f) {
                func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 30, 0);
                self->state++;
            }
            break;
        case 3:
            self->scrollA -= 0.01f;
            self->scrollB -= 0.01f;
            if (func_02081550(data_0210bc08, 0) == 0) {
                break;
            }
            self->state++;
        case 4:
            self->command.kind = 3;
            Execute(&self->command, script);
            func_02083c54(data_020fe578, 8, 0, 1, 1);
            func_02083420(data_020fe578, 8, 0);
            self->state++;
            break;
        default:
            return 0;
    }
    return 1;
}
}
