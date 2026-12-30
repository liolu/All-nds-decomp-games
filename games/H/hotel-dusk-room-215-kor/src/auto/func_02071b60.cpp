#include "m2c.h"

struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void draw(s32);
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual s32 getLast();
    virtual s32 getSpeed();
    virtual s32 isDone();

    u8 unk_004[0x4A5 - 4];
    u8 wait;
    u8 unk_4A6[0x4B0 - 0x4A6];
    s32 offset;
    s32 line;
    u8 unk_4B8[0x4F6 - 0x4B8];
    u8 canUp;
    u8 canDown;
    s32 scroll;
};

extern "C" {
s32 func_02071b60(Obj *self) {
    if (self->scroll == 0) {
        return 1;
    }
    if (self->wait == 0) {
        if (self->offset >= 0x10 || self->offset <= -0x10) {
            s32 last;
            self->offset = 0;
            if (self->scroll > 0) {
                self->line++;
            } else {
                self->line--;
            }
            self->draw(self->offset);
            last = self->getLast();
            if (last <= 0 || self->line < 0) {
                self->canDown = 0;
                self->canUp   = 0;
            }
            if (self->line == 0) {
                self->canDown = 1;
                self->canUp   = 0;
            } else if (self->line < last) {
                self->canDown = 1;
                self->canUp   = 1;
            } else if (self->line == last) {
                self->canDown = 0;
                self->canUp   = 1;
            }
            if (self->isDone() != 0) {
                return 1;
            }
        } else {
            self->draw(self->offset);
            self->wait++;
        }
    } else {
        self->offset += self->getSpeed();
        self->wait = 0;
    }
    return 0;
}
}
