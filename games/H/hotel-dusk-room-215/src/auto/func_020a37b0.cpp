#include "m2c.h"

class Scene {
public:
    virtual void unk_00();
    virtual void unk_04();
    virtual void unk_08();
    virtual s32 isActive();
    virtual s32 drawFirst();
    virtual s32 drawSecond();
};

struct Script {
    u8 pad_0000[0x288];
    void *unk_288;
    u8 pad_028C[0x36D0 - 0x28C];
    s16 mode;
    Scene *scene;
};

extern "C" {
s32 func_020078f0(void *);
s32 func_02007904(void *);
s32 func_02097350(void *);
void func_0209700c(void *);
void func_0204da1c(void *, s32);
void func_0204dcec(void *);
void func_020a368c(Script *);
void func_02007910(void *);
extern u8 data_020fda08[];
extern u8 data_020ff87c[];
extern u8 data_021046b8[];

static inline s32 GetScreen(void) {
    s32 screen = func_02007904(data_020fda08);
    if (func_02097350(data_021046b8) != 0) {
        screen = 1 - screen;
    }
    return screen;
}

void func_020a37b0(Script *self) {
    s32 drawn;

    if (func_020078f0(data_020fda08) == 0) {
        return;
    }
    drawn = 0;
    if (self->scene != 0 && self->scene->isActive() != 0) {
        Scene *scene = self->scene;
        switch (GetScreen()) {
            case 0:
                drawn = scene->drawFirst();
                break;
            case 1:
                drawn = scene->drawSecond();
                break;
        }
    }
    if (self->unk_288 != 0) {
        func_0209700c(self->unk_288);
    }
    func_0204da1c(data_020ff87c, 0);
    if (drawn == 0) {
        switch (self->mode) {
            case 0:
                func_0204dcec(data_020ff87c);
                break;
            case 1:
                func_020a368c(self);
                break;
        }
    }
    func_02007910(data_020fda08);
}
}
