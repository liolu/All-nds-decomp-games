#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Matrix {
    s32 m[4][4];
};

struct Camera {
    u8 pad_00[0x18C];
};

struct Archive {
    u8 pad_00[0x110];
};

struct Body {
    Vec3 position;
    Vec3 unk_0C;
    f32 rotation[3];
    u8 enabled;
    s32 unk_28;
    s32 unk_2C;
};

struct Image {
    s32 unk_00[8];
};

struct Game {
    u8 pad_000[0xC];
    u8 fader[0x29C];
    s16 step;
    s16 state;
    s16 scene;
    s16 pad_2AE;
    s32 timer;
    Vec3 eye;
    Vec3 unk_2C0;
    u8 pad_2CC[0xC];
    Vec3 forward;
    Vec3 up;
    Vec3 velocity;
    Vec3 velocity2;
    Archive archive;
    u8 pad_418[0xC];
    u8 unk_424;
    u8 pad_425[3];
    f32 unk_428;
    f32 unk_42C;
    f32 unk_430;
    f32 scale;
    f32 scale2;
    f32 scale3;
    f32 unk_440;
    s32 projection[12];
    Body body0;
    Body body1;
    Body body2;
    Body body3;
    Image image;
    Camera camera;
    s16 pad_6E0[2];
    s16 alpha;
};

extern "C" {
void func_02027654(void *, s32);
void func_02027698(void *, s32);
s32 func_02028204(void *, s32);
s32 func_02082270(void *, s32);
s32 func_020839b0(void *, s32);
s32 func_020b31dc(Game *);
s32 func_020b336c(Game *);
s32 func_020b35a4(Game *);
s32 func_020b37bc(Game *);
s32 func_020b3a44(Game *);
s32 func_020b3ce0(Game *);
s32 func_020b3f20(Game *);
s32 func_020b4754(Game *);
s32 func_020b4930(Game *);
extern u8 data_0210c074[];

s32 func_020afa44(Game *self) {
    switch (self->step) {
        case 0:
            func_02027654(self->fader, 0x3C);
            self->step++;
            break;
        case 1:
            switch (self->scene) {
                case 0:
                    if (func_020b31dc(self) != 0) {
                        self->step++;
                    }
                    break;
                case 1:
                    if (func_020b336c(self) != 0) {
                        self->step++;
                    }
                    break;
                case 2:
                    if (func_020b35a4(self) != 0) {
                        self->step++;
                    }
                    break;
                case 3:
                    if (func_020b37bc(self) != 0) {
                        self->step++;
                    }
                    break;
                case 4:
                    if (func_020b3a44(self) != 0) {
                        self->step++;
                    }
                    break;
                case 5:
                    if (func_020b3ce0(self) != 0) {
                        self->step++;
                    }
                    break;
                case 6:
                    if (func_020b3f20(self) != 0) {
                        self->step++;
                    }
                    break;
                case 7:
                    if (func_020b4754(self) != 0) {
                        self->step++;
                    }
                    break;
                case 8:
                    if (func_020b4930(self) != 0) {
                        self->step++;
                    }
                    break;
                default:
                    self->step++;
                    break;
            }
            break;
        case 2:
            if (func_020839b0(data_0210c074, 0) == 0) {
                func_02027698(self->fader, 0x3C);
            }
            self->step++;
            break;
        case 3:
            if (func_02082270(data_0210c074, 0) != 0) {
                return 2;
            }
            break;
    }
    if (func_02028204(self->fader, 5) != 0) {
        func_02027698(self->fader, 0x3C);
        self->step = 3;
    }
    return 0;
}
}
