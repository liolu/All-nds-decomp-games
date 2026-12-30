#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 unk_0;
    u8 fader[0x5DA];
    s16 state;
    s16 unk_5E0;
    s16 timer;
    u8 pad_5E4[0x198];
    u8 unk_77C;
    u8 pad_77D[0x17];
    f32 unk_794;
    f32 unk_798;
} Scene;

s32 func_020095e8();
void func_02027c78();
void func_02027cbc();
s32 func_02082d64();
void func_020a11f8(s32, Vec3 *, f32);
s32 func_020b8730();
void func_020b8754();
void func_020b8778();
s32 func_020b8b28();
extern u16 data_02100d20[];
extern M2C_UNK data_0210f110;

s32 func_020b8944(Scene *self) {
    Vec3 pos;
    f32 angle;

    switch (self->state) {
        case 0:
            func_02027c78(self->fader, 0x3C);
            self->state++;
            break;
        case 1:
            self->state++;
            break;
        case 2:
            self->timer = 0;
            pos.x       = 0x17A;
            pos.y       = 0x3000;
            pos.z       = 0x1698;
            angle       = 3.1415927f;
            func_020a11f8(func_020b8730(self), &pos, angle);
            self->unk_794 = -0.6666f;
            self->unk_798 = 1.0f;
            self->state++;
            break;
        case 3:
            if (self->timer != -1) {
                self->timer++;
            }
            if (self->timer > 0xC4) {
                self->timer = -1;
            }
            if (self->unk_77C != 0) {
                func_020b8778(self);
                if (func_020095e8(data_02100d20, 5)) {
                    func_02027cbc(self->fader, 0x3C);
                    self->state++;
                }
            } else if (func_020b8b28(self)) {
                self->state++;
            }
            break;
        case 4:
            self->timer++;
            if (func_02082d64(&data_0210f110, 0)) {
                func_020b8754(self, 0);
                self->timer = 0;
                self->state++;
            }
            break;
        case 5:
            self->timer++;
            if (self->timer >= 0x64) {
                self->state = 0;
                return 1;
            }
            break;
    }
    return 0;
}
