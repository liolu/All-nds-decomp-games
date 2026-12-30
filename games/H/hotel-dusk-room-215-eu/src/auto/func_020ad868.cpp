#include "m2c.h"

struct Archive;

extern "C" {
void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
s32 func_01ff9880(Archive *, const char *, const char *);
s32 func_01ff98f8(Archive *);
}

struct Archive {
    u8 pad_00[0x110];
    Archive() {
        func_01ff9878(this);
    }
    ~Archive() {
        func_01ff987c(this);
    }
};

struct Path {
    char text[14];
};

class Loadable {
public:
    virtual void unk_00();
    virtual void unk_04();
};

class Command {
public:
    virtual void unk_00();
    virtual void unk_04();
    virtual s32 execute(void *script);
};

class ImageCommand : public Command, public Loadable {
public:
    u16 kind;
    u8 page;
    u8 state;
    Path path;
};

class Scene : public Command, public Loadable {
public:
    s32 unk_8;
    s16 state;
    s16 timer;
    s16 alpha;
    s16 alpha2;
    s32 unk_14;
    ImageCommand command;
};

extern "C" {
void func_02009fc0(void *, s32);
void func_0200a0f4(void *, s32, s32);
void func_02051f74(void *, Loadable *, s32);
void func_02082b04(void *, u8, s32, s32, f32, u16, s32);
s32 func_020847b0(void *, s32, s32, const char *, const char *, Archive *);
s32 func_02084d10(void *, s32, s32, s32, s32);
s32 func_02098d00(void *);
extern const char data_020e5234[];
extern const char data_020e524c[];
extern const char data_020ff6d0[];
extern const Path data_020ff6dc;
void *__memcpy(void *, const void *, unsigned long);
extern u8 data_02101140[];
extern u8 data_02101a58[];
extern u8 data_02102d5c[];
extern u8 data_02107b98[];
extern u8 data_0210f110[];

s32 func_020ad868(Scene *self, void *script) {
    u8 page;

    switch (self->state) {
        case -1:
            Archive archive;
            func_01ff9880(&archive, data_020e524c, data_020e5234);
            func_020847b0(data_02101a58, 6, 0, data_020ff6d0, 0, &archive);
            func_02084d10(data_02101a58, 6, 0, -1, -1);
            func_01ff98f8(&archive);
            self->state++;
            break;
        case 0:
            func_02051f74(data_02102d5c, self, 1);
            self->timer = 20;
            self->state++;
            break;
        case 1:
            self->timer--;
            if (self->timer > 0) {
                break;
            }
            self->state++;
            break;
        case 2:
            self->alpha++;
            if (self->alpha < 0x1F) {
                break;
            }
            self->timer = 60;
            self->state++;
            break;
        case 3:
            self->timer--;
            if (self->timer > 0) {
                break;
            }
            func_0200a0f4(data_02101140, 0, 0x4D);
            self->state++;
            break;
        case 4:
            page = 1;
            if (func_02098d00(data_02107b98) != 0) {
                page = 0;
            }
            self->command.kind = 0;
            self->command.page = page;
            __memcpy(&self->command.path, &data_020ff6dc, sizeof(Path));
            self->state++;
            break;
        case 5:
            if (self->command.execute(script) != 0) {
                break;
            }
            self->timer = 150;
            self->state++;
            break;
        case 6:
            if (self->timer < 100 && (self->timer & 3) == 3 && self->alpha2 < 15) {
                if (self->alpha2 == 10) {
                    func_02082b04(data_0210f110, 0, 0x3F, 1, 0.0f, 45, 0);
                }
                self->alpha2++;
            }
            self->timer--;
            if (self->timer > 0) {
                break;
            }
            self->command.kind = 3;
            self->command.execute(script);
            self->state++;
            break;
        case 7:
            self->timer++;
            if (self->timer & 1) {
                self->alpha--;
                if (self->alpha2 > 0) {
                    self->alpha2--;
                }
            }
            if (self->alpha > 0) {
                break;
            }
            self->state = 0;
            self->timer = 0;
            func_02051f74(data_02102d5c, 0, 1);
            return 0;
    }
    return 1;
}
}
