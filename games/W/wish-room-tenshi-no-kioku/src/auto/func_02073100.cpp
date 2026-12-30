#include "m2c.h"

struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 getSound();

    u8 unk_004[0x305 - 4];
    u8 mode;
    u8 key;
    u8 unk_307[6];
    u8 step;
    u8 unk_30E[0x9C8 - 0x30E];
    s16 unk_9C8;
    s16 unk_9CA;
};

extern "C" {
void func_0206cdc8(...);
void func_0206dbec(...);
void func_02076100(...);
void func_0206cdd8(...);
void func_02009f14(...);
void func_02076574(...);
void func_02073214(...);
extern s32 data_020fe160;

void func_02073100(Obj *self) {
    s32 id;

    switch (self->mode) {
        case 0:
            if (self->key != 0x30) {
                return;
            }
        /* fallthrough */
        case 1:
            if (self->unk_9C8 != 0) {
                func_0206cdc8(self, 0x93);
            }
            id = self->getSound();
            if (id == 0x75 || id == 0x79 || id == 0x7A) {
                func_0206dbec(self);
            }
            func_02076100(self);
            func_0206cdd8(self);
            break;
        case 2:
            break;
        case 3:
        case 4:
        case 5:
        case 6:
            self->step = 0;
            if (self->key != 0x30) {
                func_02009f14(&data_020fe160, 2);
                return;
            }
            func_02076574(self);
            func_02076100(self);
            if (self->unk_9CA != 0 || self->unk_9C8 != 0) {
                func_0206cdc8(self, 0x93);
                self->mode = 1;
                func_0206cdd8(self);
            } else {
                func_02073214(self, 0);
            }
            break;
    }
}
}
