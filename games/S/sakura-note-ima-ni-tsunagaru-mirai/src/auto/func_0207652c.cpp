/* compiler: 2.0/sp1p5 */
#include "m2c.h"

class Scene {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 CanDecide();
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
    virtual void Refresh();
    virtual void Select(s32 index);
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void Leave(s32 next);

    u8 pad4[0x64 - 4];
    s32 cursor;
    u8 pad68[0x88 - 0x68];
    u32 command;
    u8 pad8c[0x94 - 0x8C];
    s32 okSound;
    s32 cancelSound;
    u8 pad9c[0xA4 - 0x9C];
    s32 sound;
    u8 padA8[0xB0 - 0xA8];
    u32 cancelKeys;
    u8 padB4[0x380 - 0xB4];
    u32 state;
};

typedef struct {
    u16 held;
    u16 trigger;
    u16 repeat;
} Keys;

extern "C" {
s32 func_02075b1c(Scene *);
void func_02075880(Scene *, s32, s32, s32);
void func_020740cc(Scene *, s32, s32);
void func_02075028(Scene *, s32);
extern Keys data_020af544;

void func_0207652c(Scene *self) {
    switch (self->state) {
    case 0:
    case 4:
    case 5:
    case 6:
    case 7:
        break;
    case 1:
        self->state = 2;
        break;
    case 2:
        self->state = 3;
        break;
    case 3: {
        s32 index = func_02075b1c(self);
        if (index >= 0) {
            self->Select((u8) index);
        }
        if (data_020af544.repeat & 0x40) {
            func_02075880(self, 1, 1, 1);
        } else if (data_020af544.repeat & 0x80) {
            func_02075880(self, 2, 1, 1);
        } else if (data_020af544.repeat & 0x20) {
            func_02075880(self, 4, 1, 1);
        } else if (data_020af544.repeat & 0x10) {
            func_02075880(self, 8, 1, 1);
        }
        self->Refresh();
        switch (self->command) {
        case 1:
            func_020740cc(self, 0, self->sound);
            func_02075028(self, 0);
            self->cursor = -1;
            self->Leave(5);
            break;
        case 2:
            self->Leave(6);
            break;
        case 3:
            self->Leave(7);
            break;
        case 4:
            self->Leave(3);
            break;
        case 5:
            self->Leave(2);
            break;
        default:
            if (data_020af544.trigger & 1) {
                if (self->CanDecide() == 1) {
                    func_020740cc(self, 0, self->okSound);
                    self->Leave(2);
                }
            } else if (data_020af544.trigger & self->cancelKeys) {
                func_020740cc(self, 0, self->cancelSound);
                self->Leave(3);
            }
            break;
        }
        break;
    }
    }
}
}
