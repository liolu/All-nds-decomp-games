#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Body {
    Vec3 position;
    Vec3 velocity[3];
    u8 pad_30[0xC];
    f32 angle;
    f32 unk_40;
    f32 heading;
    f32 spin;
    u8 pad_4C[0x10];
    u8 hit;
    u8 standing;
    u8 pad_5E[2];
};

struct Config {
    s16 unk_00;
    s16 unk_02;
    s16 fov;
    s16 unk_06;
    s32 unk_08;
    f32 limit;
    s32 unk_10[6];
    f32 length;
    s32 unk_2C[3];
    f32 pinRadius;
    s32 unk_3C[3];
    char *text;
    f32 stopLine;
    f32 radius;
    u8 pad_54[0x1c];
    s32 soundId;
    s32 soundId2;
};

struct Self {
    u8 pad_000[0xC];
    u8 unk_00C[0x2A0];
    s16 mode;
    s16 state;
    s16 step;
    u8 pad_2B2[2];
    Vec3 eye;
    u8 pad_2C0[0x30];
    s32 holdTime;
    u8 pad_2F4[4];
    s16 timer;
    u8 pad_2FA;
    u8 holding;
    u8 pad_2FC[4];
    Vec3 cornersA[6];
    Vec3 cornersB[6];
    u8 pad_390[0xA8];
    Body lane;
    Body handle;
    Body ball;
    Body pins[10];
    Vec3 drag[2];
    u8 pad_930[0x60];
    s32 score[2][3];
    s16 result[3];
    s16 frame;
    s32 lastSpeed;
    u8 released;
    u8 unk_9B5;
    u8 pad_9B6[0x176];
    f32 time;
    u8 pad_B30[0x118];
    s32 level;
    s32 fallen;
    u8 pad_C50[6];
    s16 message;
};

extern "C" {
typedef struct {
    s32 unk_00[15];
} Sound;

extern Config data_ov011_02205820;
extern Sound data_ov011_02205880;
extern u8 data_020fdc6c[];
extern u8 data_020fe0a0[];
extern u8 data_0210c074[];
void func_0200a038(void *, s32, s32);
void func_0200a300(void *, s16, s32, s32);
void func_0200aed4(void *, Sound);
void func_02026ed4(void *, s32);
void func_02027610(void *, s32);
void func_02027698(void *, s32);
void func_020278e0(void *, s16);
void func_020656e0(Self *, s32, s32);
void func_02065730(Self *, char *);
void func_0206598c(Self *);
s32 func_02082270(void *, s32);
void func_ov011_021fe430(Self *, s32);
s32 func_ov011_021ff4d8(Self *self);
s32 func_ov011_021ff514(Self *self);
s32 func_ov011_021ff594(Self *self);
void func_ov011_021ff8a4(Self *self);
void func_ov011_021ffa38(Self *self);
s32 func_ov011_02200900(Self *self);
void func_ov011_02204190(Self *self);
void func_ov011_022048bc(Self *self);
void func_ov011_02204ec4(Self *self);

void func_ov011_021fea58(Self *self) {
    s32 i;
    s32 j;

    switch (self->step) {
        case 0:
            self->fallen = 0;
            self->step   = 1;
            return;
        case 1: {
            s32 stopped;
            s32 fallen;

            func_ov011_021ff8a4(self);
            func_ov011_02204190(self);
            func_ov011_021ffa38(self);
            func_ov011_02204ec4(self);
            func_ov011_022048bc(self);
            stopped = 1;
            for (i = 0; i < 10; i++) {
                if (self->pins[i].velocity[2].x != 0 || self->pins[i].velocity[2].z != 0) {
                    stopped = 0;
                }
            }
            fallen = func_ov011_021ff4d8(self);
            if (fallen != self->fallen) {
                data_ov011_02205820.soundId  = fallen + 2;
                data_ov011_02205820.soundId2 = fallen + 2;
                func_0200aed4(data_020fdc6c, data_ov011_02205880);
                if (fallen < 3) {
                    func_0200a038(data_020fe0a0, 3, 0x2A);
                } else if (fallen >= 3 && fallen < 6) {
                    func_0200a038(data_020fe0a0, 4, 0x2A);
                } else if (fallen >= 6) {
                    func_0200a038(data_020fe0a0, 5, 0x2A);
                }
            }
            self->fallen = fallen;
            s32 *speed   = &self->ball.velocity[2].z;

            if (self->ball.position.z < (s32) (data_ov011_02205820.stopLine > 0.0f
                                                   ? 0.5f + 4096.0f * (data_ov011_02205820.stopLine)
                                                   : 4096.0f * (data_ov011_02205820.stopLine) - 0.5f)) {
                self->ball.velocity[2].z = -self->ball.velocity[2].z;
            } else if (self->ball.velocity[2].z > 0) {
                self->ball.velocity[2].z -= 0x29;
                if (*speed < 0) {
                    *speed = 0;
                }
                if (self->ball.velocity[2].z < 0) {
                    self->ball.velocity[2].z = 0;
                }
            }
            if (stopped == 0) {
                return;
            }
            if (self->ball.velocity[2].z != 0) {
                return;
            }
            self->step  = 9;
            self->timer = 0x32;
            return;
        }
        case 9:
            self->timer--;
            if (self->timer > 0) {
                return;
            }
            self->timer = 0;
            func_0200a300(data_020fe0a0, self->level, 1, 0x2A);
            if (self->frame >= 5) {
                self->score[self->frame % 2][self->frame / 2] = func_ov011_021ff4d8(self);
                func_ov011_021ff514(self);
                self->timer = 0;
                if (func_ov011_021ff594(self) != 0) {
                    func_020656e0(self, 4, 9);
                    func_02027610(self->unk_00C, 0x3C);
                    func_02026ed4(self->unk_00C, -1);
                    func_020278e0(self->unk_00C, 0);
                    self->step = 10;
                    return;
                }
                func_020656e0(self, 4, 5);
                self->mode  = 3;
                self->state = 0;
                func_020278e0(self->unk_00C, 1);
                self->step = 0;
                return;
            }
            func_02026ed4(self->unk_00C, -1);
            self->step  = 4;
            self->timer = 0x1E;
            return;
        case 4:
            if (self->timer-- > 0) {
                return;
            }
            self->timer = 0;
            if (self->frame & 1) {
                if (self->fallen > 4) {
                    func_020656e0(self, 4, 3);
                    self->message = 6;
                } else {
                    func_020656e0(self, 4, 0xB);
                    self->message = 5;
                }
            } else {
                if (self->fallen > 4) {
                    func_020656e0(self, 4, 3);
                    self->message = 3;
                } else {
                    func_020656e0(self, 4, 0x11);
                    self->message = 2;
                }
            }
            self->step = 5;
            return;
        case 5:
            self->step = 6;
            return;
        case 6:
            func_020656e0(self, 4, 1);
            switch (self->frame) {
                case 0:
                    self->message = 4;
                    break;
                case 1:
                    if (self->score[0][0] > self->fallen) {
                        self->message = 7;
                    } else if (self->score[0][0] < self->fallen) {
                        self->message = 8;
                    } else {
                        self->message = 9;
                    }
                    break;
                case 2:
                    self->message = 4;
                    break;
                case 3:
                    if (self->score[0][1] > self->fallen) {
                        self->message = 10;
                    } else if (self->score[0][1] < self->fallen) {
                        self->message = 11;
                    } else {
                        self->message = 12;
                    }
                    break;
                case 4:
                    self->message = 4;
                    break;
                case 5:
                    if (self->score[0][2] > self->fallen) {
                        self->message = 13;
                    } else if (self->score[0][2] < self->fallen) {
                        self->message = 14;
                    } else {
                        self->message = 15;
                    }
                    break;
            }
            self->step = 7;
            return;
        case 7:
            func_02027698(self->unk_00C, 0x3C);
            self->step = 2;
            return;
        case 2:
            if (func_02082270(data_0210c074, 0) == 0) {
                return;
            }
            self->ball.position.x = 0;
            self->ball.position.z = 0x2800;
            self->ball.angle      = 0.4f;
            for (i = 0; i < 3; i++) {
                self->ball.velocity[i].x = 0;
                self->ball.velocity[i].y = 0;
                self->ball.velocity[i].z = 0;
            }
            for (j = 0; j < 10; j++) {
                if (0.0f != self->pins[j].angle) {
                    self->pins[j].standing = 0;
                }
            }
            self->score[self->frame % 2][self->frame / 2] = func_ov011_021ff4d8(self);
            self->frame++;
            func_ov011_021ff514(self);
            func_ov011_021fe430(self, self->frame % 2);
            func_ov011_02200900(self);
            if (self->frame % 2 != 0) {
                func_020656e0(self, 4, 1);
            } else {
                func_020656e0(self, 1, 2);
                func_02065730(self, data_ov011_02205820.text);
            }
            self->step = 8;
            return;
        case 3:
            if (self->timer++ != 0x3C) {
                return;
            }
            func_ov011_021ff514(self);
            if (self->frame % 2 == 0) {
                self->state = 1;
            } else {
                self->time  = 0.0f;
                self->state = 3;
            }
            self->step  = 0;
            self->timer = 0;
            return;
        case 10:
            if (self->timer++ == 0) {
                func_0206598c(self);
            }
            if (self->timer <= 0xDC) {
                return;
            }
            self->mode  = 3;
            self->state = 0;
            self->step  = 0;
            self->timer = 0;
            break;
        case 8:
            break;
    }
}
}
