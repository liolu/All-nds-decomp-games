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
s32 func_020078d8(void *);
s32 func_020078ec(void *);
s32 func_02097358(void *);
void func_02097014(void *);
void func_0204de9c(void *, s32);
void func_0204e16c(void *);
void func_020a3694(Script *);
void func_020078f8(void *);
extern u8 data_020fdf08[];
extern u8 data_020ffd7c[];
extern u8 data_02104738[];

static inline s32 GetScreen(void) {
    s32 screen = func_020078ec(data_020fdf08);
    if (func_02097358(data_02104738) != 0) {
        screen = 1 - screen;
    }
    return screen;
}

void func_020a37b8(Script *self) {
    s32 drawn;

    if (func_020078d8(data_020fdf08) == 0) {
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
        func_02097014(self->unk_288);
    }
    func_0204de9c(data_020ffd7c, 0);
    if (drawn == 0) {
        switch (self->mode) {
            case 0:
                func_0204e16c(data_020ffd7c);
                break;
            case 1:
                func_020a3694(self);
                break;
        }
    }
    func_020078f8(data_020fdf08);
}
}
