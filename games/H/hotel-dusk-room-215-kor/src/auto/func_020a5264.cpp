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
s32 func_020078c8(void *);
s32 func_020078dc(void *);
s32 func_02098c64(void *);
void func_02098900(void *);
void func_0204e318(void *, s32);
void func_0204e5e8(void *);
void func_020a5140(Script *);
void func_020078e8(void *);
extern u8 data_020fde48[];
extern u8 data_020ffcc0[];
extern u8 data_02104afc[];

static inline s32 GetScreen(void) {
    s32 screen = func_020078dc(data_020fde48);
    if (func_02098c64(data_02104afc) != 0) {
        screen = 1 - screen;
    }
    return screen;
}

void func_020a5264(Script *self) {
    s32 drawn;

    if (func_020078c8(data_020fde48) == 0) {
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
        func_02098900(self->unk_288);
    }
    func_0204e318(data_020ffcc0, 0);
    if (drawn == 0) {
        switch (self->mode) {
            case 0:
                func_0204e5e8(data_020ffcc0);
                break;
            case 1:
                func_020a5140(self);
                break;
        }
    }
    func_020078e8(data_020fde48);
}
}
