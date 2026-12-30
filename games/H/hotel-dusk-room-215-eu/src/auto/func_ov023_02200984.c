#include "m2c.h"

typedef struct {
    s32 top;
    s32 left;
    s32 bottom;
    s32 right;
} Rect;

typedef struct {
    u8 pad_000[0x94];
    Rect button;
} Layout;

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x2D0];
    u8 cam[0x15E];
    s16 state;
    s16 timer;
    s16 pad_43E;
    u8 anim[0x20];
    s16 dx;
    s16 dy;
    s16 touchX;
    s16 touchY;
    s16 held;
    u8 pad_46A[0xC];
    u8 aligned;
    f32 rotZ;
    f32 rotY;
    f32 rotX;
    u8 turnX;
    u8 turnY;
    u8 turnZ;
    s16 turnTimer;
    f32 turnSpeed;
    f32 x;
    f32 y;
    f32 angle;
    u8 pad_49C[0xC];
    f32 height;
    f32 press;
    f32 angleStep;
    f32 heightStep;
    s16 glow[4];
    Rect *face;
    s16 presses;
    s16 fade;
    u8 path[4];
} Obj;

s32 func_02082d64(void *, s32);
u8 func_020098e8(void *);
s32 func_020099b4(void *);
s32 func_020099f4(void *);
s32 func_02009870(void *);
s32 func_020098f0(void *, Rect *);
void func_0200a0f4(void *, s32, s32);
void func_02027530(void *, s32);
void func_02027f04(void *, s32);
void func_02027cbc(void *, s32);
void func_02027c78(void *, s32);
void func_020274f4(void *, s32);
s32 func_02085468(void *, s32, s16, s32, u8);
s32 func_02084c34(void *, s32, s16);
void func_02009fc0(void *, s32);
void func_0208cd2c(void *);
void func_0208a778(void *, u8, u8, u8);
void func_02007aa8(void *, s32);
void func_02007a88(void *);
void func_0208a7d8(void *, s32);
void func_0208a888(void *, f32, f32);
s32 func_01ff9880(void *, void *, void *);
s32 func_01ff98f8(void *);
s32 func_020847b0(void *, s32, s16, void *, void *, void *);
s32 func_02084d10(void *, s32, s16, s32, s32);
s32 func_02084604(void *, s32, s16, void *, void *, void *, s32);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
void func_0209bc04(void *, ...);
s32 func_ov023_02203e20(Obj *);
extern u8 data_02100d3a[];
extern u8 data_02100ee8[];
extern u8 data_02101140[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];
extern Rect data_ov023_02204338[];
extern u8 data_ov023_02204408[];
extern u8 data_ov023_02204424[];
extern u8 data_ov023_02204470[];
extern u8 data_ov023_02204488[];
extern u8 data_ov023_02204498[];
extern u8 data_ov023_022044a4[];
extern u8 data_ov023_022044b0[];
extern u8 data_ov023_022044b8[];
extern u8 data_ov023_022044c8[];
extern u8 data_ov023_022044e4[];
extern u8 data_ov023_02204500[];
extern u8 data_ov023_02204510[];
extern Layout data_ov023_02204520;
extern Rect data_ov023_022045c4[];
extern Rect data_ov023_022045d4[];
extern Rect data_ov023_022045e4[];
extern Rect data_ov023_022045f4[];
extern Rect data_ov023_02204604[];
extern Rect data_ov023_02204614[];
extern Rect data_ov023_02204624[];

static inline s32 Rect_Contains(Rect *rect, s16 x, s16 y) {
    if (rect->left > x) {
        return 0;
    }
    if (x > rect->right) {
        return 0;
    }
    if (y < rect->top) {
        return 0;
    }
    if (y > rect->bottom) {
        return 0;
    }
    return 1;
}

s32 func_ov023_02200984(Obj *self) {
    s16 i;
    s32 pressed;
    s16 j;
    f32 step;

    switch (self->state) {
        case 0:
            if (func_02082d64(data_0210f110, 0) != 0) {
                self->timer = -15;
                self->state++;
            }
            break;
        case 1:
            if (self->timer < 0) {
                self->timer++;
            } else if (func_02009870(data_02100d3a) != 0) {
                s16 x = func_020099b4(data_02100d3a);
                s16 y = func_020099f4(data_02100d3a);

                if (Rect_Contains(&data_ov023_02204520.button, x, y) != 0) {
                    self->timer = 0x50;
                    self->state++;
                    func_02027f04(self->ctx, 1);
                    func_0200a0f4(data_02101140, 0, 0x27);
                }
            }
            break;
        case 2:
            self->timer--;
            if (self->timer > 0) {
                self->x += 3.0f;
            } else {
                self->timer = 0x7D;
                self->state++;
                func_0200a0f4(data_02101140, 0, 0x27);
                self->angleStep  = self->angle / (f32) self->timer;
                self->heightStep = (self->height - -1.0f) / (f32) self->timer;
            }
            break;
        case 3:
            self->angle  = self->angle > 0.0f ? self->angle - self->angleStep : 0.0f;
            self->height = self->height < -1.0f ? self->height - self->heightStep : -1.0f;
            self->timer--;
            if (self->timer > 0) {
                self->y -= 2.0f;
            } else {
                func_0209bc04(data_ov023_02204470, (f64) self->x, (f64) self->y);
                self->state++;
            }
            break;
        case 4:
            for (i = 0; i < 4; i++) {
                if (self->glow[i] <= 15) {
                    self->glow[i]++;
                }
            }
            if (func_020098f0(data_02100d3a, data_ov023_022045c4) != 0 && self->aligned != 0 && self->presses >= 10) {
                func_02027cbc(self->ctx, 0x3C);
                func_02027530(self->ctx, -1);
                self->state++;
            }
            break;
        case 5:
            if (func_02082d64(data_0210f110, 0) != 0) {
                func_0208cd2c(self->anim);
                func_02085468(data_02101a58, 6, 2, 1, 1);
                func_02084c34(data_02101a58, 6, 2);
                func_02085468(data_02101a58, 6, 3, 1, 1);
                func_02084c34(data_02101a58, 6, 3);
                func_0208a778(self->cam, 0, 0, 0);
                func_02007aa8(data_02100ee8, 0x10);
                func_02007a88(data_02100ee8);
                func_0208a7d8(self->cam, 0);
                func_0208a888(self->cam, 0.1f, 60.0f);
                func_01ff9880(self->path, data_ov023_02204408, data_ov023_02204424);
                func_020847b0(data_02101a58, 6, 0, data_ov023_02204488, data_ov023_02204498, self->path);
                func_02084d10(data_02101a58, 6, 0, -1, -1);
                func_020847b0(data_02101a58, 6, 1, data_ov023_022044a4, data_ov023_022044b0, self->path);
                func_02084d10(data_02101a58, 6, 1, -1, -1);
                func_020847b0(data_02101a58, 6, 3, data_ov023_022044b8, data_ov023_022044b0, self->path);
                func_02084d10(data_02101a58, 6, 3, -1, -1);
                func_01ff98f8(self->path);
                func_01ff9880(self->path, data_ov023_022044c8, data_ov023_022044e4);
                func_02084604(data_02101a58, 6, 0x19, data_ov023_02204500, data_ov023_02204510, self->path, 1);
                func_02084d10(data_02101a58, 6, 0x19, -1, -1);
                func_01ff98f8(self->path);
                func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 0x1E, 0);
                func_02027c78(self->ctx, 0x3C);
                func_020274f4(self->ctx, -1);
                self->state = 0;
                return 1;
            }
            break;
    }
    pressed = 0;
    for (j = 0; j < 4; j++) {
        if (self->glow[j] > 15) {
            self->glow[j]--;
        }
        if (func_020098f0(data_02100d3a, &data_ov023_02204338[j]) != 0) {
            pressed = 1;
        }
    }
    if (self->state == 4 && pressed == 0 && func_020098e8(data_02100d3a) != 0) {
        func_020099b4(data_02100d3a);
        func_020099f4(data_02100d3a);
        if (func_020098f0(data_02100d3a, self->face) != 0) {
            self->press += 0.3f;
            if (func_ov023_02203e20(self) != 0) {
                self->presses++;
            }
            func_0200a0f4(data_02101140, 4, 0x10);
        }
    } else {
        self->press -= 0.1f;
    }
    if (self->press < 0.0f) {
        self->press = 0.0f;
    }
    if (self->press > 2.5f) {
        self->press = 2.5f;
    }
    if (self->turnX == 0 && self->turnY == 0 && self->turnZ == 0 && self->state == 4) {
        if (func_02009870(data_02100d3a) != 0) {
            if (self->held != 0) {
                self->dx     = func_020099b4(data_02100d3a) - self->touchX;
                self->dy     = func_020099f4(data_02100d3a) - self->touchY;
                self->touchX = func_020099b4(data_02100d3a);
                self->touchY = func_020099f4(data_02100d3a);
            } else {
                self->touchX = func_020099b4(data_02100d3a);
                self->touchY = func_020099f4(data_02100d3a);
                self->held   = 1;
            }
        } else {
            self->dx   = 0;
            self->dy   = 0;
            self->held = 0;
        }
        if (func_020098f0(data_02100d3a, &data_ov023_02204338[0]) != 0 ||
            func_020098f0(data_02100d3a, &data_ov023_02204338[2]) != 0) {
            func_02009fc0(data_02101140, 0);
            if (func_020098f0(data_02100d3a, &data_ov023_02204338[0]) != 0) {
                self->glow[0] = 31;
                step          = 1.0f;
            } else {
                self->glow[2] = 31;
                step          = -1.0f;
            }
            self->turnTimer = 45;
            if ((self->rotX == 0.0f && self->rotY == 0.0f) || (self->rotX == 90.0f && self->rotY == 0.0f) ||
                (self->rotX == 180.0f && self->rotY == 0.0f) || (self->rotX == 270.0f && self->rotY == 0.0f)) {
                self->turnX     = 1;
                self->turnSpeed = -2.0f * step;
            }
            if ((self->rotX == 0.0f && self->rotY == 180.0f) || (self->rotX == 90.0f && self->rotY == 180.0f) ||
                (self->rotX == 180.0f && self->rotY == 180.0f) || (self->rotX == 270.0f && self->rotY == 180.0f)) {
                self->turnX     = 1;
                self->turnSpeed = 2.0f * step;
            }
            if ((self->rotX == 0.0f && self->rotY == 90.0f) || (self->rotX == 180.0f && self->rotY == 270.0f)) {
                self->turnZ     = 1;
                self->turnSpeed = -2.0f * step;
            }
            if ((self->rotX == 0.0f && self->rotY == 270.0f) || (self->rotX == 180.0f && self->rotY == 90.0f)) {
                self->turnZ     = 1;
                self->turnSpeed = 2.0f * step;
            }
        } else if (func_020098f0(data_02100d3a, &data_ov023_02204338[1]) != 0 ||
                   func_020098f0(data_02100d3a, &data_ov023_02204338[3]) != 0) {
            func_02009fc0(data_02101140, 0);
            if (func_020098f0(data_02100d3a, &data_ov023_02204338[1]) != 0) {
                self->glow[1] = 31;
                step          = -1.0f;
            } else {
                self->glow[3] = 31;
                step          = 1.0f;
            }
            self->turnY     = 1;
            self->turnSpeed = 2.0f * step;
            self->turnTimer = 45;
        }
    } else {
        if (self->turnX != 0) {
            self->rotX += self->turnSpeed;
            if (self->rotX == 360.0f || self->rotX == -360.0f) {
                self->rotX = 0.0f;
            }
        }
        if (self->turnY != 0) {
            self->rotY += self->turnSpeed;
            if (self->rotY == 360.0f || self->rotY == -360.0f) {
                self->rotY = 0.0f;
            }
        }
        if (self->turnZ != 0) {
            self->rotZ += self->turnSpeed;
            if (self->rotZ == 360.0f || self->rotZ == -360.0f) {
                self->rotZ = 0.0f;
            }
        }
        self->turnTimer--;
        if (self->turnTimer <= 0) {
            self->turnZ = 0;
            self->turnY = 0;
            self->turnX = 0;
            if (self->rotX < 0.0f) {
                self->rotX += 360.0f;
            }
            if (self->rotY < 0.0f) {
                self->rotY += 360.0f;
            }
            if (self->rotZ < 0.0f) {
                self->rotZ += 360.0f;
            }
            if ((self->rotX == 90.0f && self->rotY == 90.0f && self->rotZ == 0.0f) ||
                (self->rotX == 90.0f && self->rotY == 270.0f && self->rotZ == 180.0f)) {
                self->rotX = 90.0f;
                self->rotY = 0.0f;
                self->rotZ = 270.0f;
            }
            if ((self->rotX == 90.0f && self->rotY == 90.0f && self->rotZ == 90.0f) ||
                (self->rotX == 90.0f && self->rotY == 270.0f && self->rotZ == 270.0f)) {
                self->rotX = 90.0f;
                self->rotY = 0.0f;
                self->rotZ = 0.0f;
            }
            if ((self->rotX == 90.0f && self->rotY == 90.0f && self->rotZ == 180.0f) ||
                (self->rotX == 90.0f && self->rotY == 270.0f && self->rotZ == 0.0f)) {
                self->rotX = 90.0f;
                self->rotY = 0.0f;
                self->rotZ = 90.0f;
            }
            if ((self->rotX == 90.0f && self->rotY == 90.0f && self->rotZ == 270.0f) ||
                (self->rotX == 90.0f && self->rotY == 270.0f && self->rotZ == 90.0f)) {
                self->rotX = 90.0f;
                self->rotY = 0.0f;
                self->rotZ = 180.0f;
            }
            if ((self->rotX == 270.0f && self->rotY == 90.0f && self->rotZ == 0.0f) ||
                (self->rotX == 270.0f && self->rotY == 270.0f && self->rotZ == 180.0f)) {
                self->rotX = 270.0f;
                self->rotY = 0.0f;
                self->rotZ = 90.0f;
            }
            if ((self->rotX == 270.0f && self->rotY == 90.0f && self->rotZ == 90.0f) ||
                (self->rotX == 270.0f && self->rotY == 270.0f && self->rotZ == 270.0f)) {
                self->rotX = 270.0f;
                self->rotY = 0.0f;
                self->rotZ = 180.0f;
            }
            if ((self->rotX == 270.0f && self->rotY == 90.0f && self->rotZ == 180.0f) ||
                (self->rotX == 270.0f && self->rotY == 270.0f && self->rotZ == 0.0f)) {
                self->rotX = 270.0f;
                self->rotY = 0.0f;
                self->rotZ = 270.0f;
            }
            if ((self->rotX == 270.0f && self->rotY == 90.0f && self->rotZ == 270.0f) ||
                (self->rotX == 270.0f && self->rotY == 270.0f && self->rotZ == 90.0f)) {
                self->rotX = 270.0f;
                self->rotY = 0.0f;
                self->rotZ = 0.0f;
            }
            self->aligned = 0;
            if ((self->rotX == 0.0f && self->rotY == 90.0f && self->rotZ == 90.0f) ||
                (self->rotX == 0.0f && self->rotY == 270.0f && self->rotZ == 270.0f) ||
                (self->rotX == 90.0f && self->rotY == 0.0f && self->rotZ == 0.0f) ||
                (self->rotX == 90.0f && self->rotY == 180.0f && self->rotZ == 180.0f) ||
                (self->rotX == 180.0f && self->rotY == 90.0f && self->rotZ == 90.0f) ||
                (self->rotX == 180.0f && self->rotY == 270.0f && self->rotZ == 270.0f) ||
                (self->rotX == 270.0f && self->rotY == 0.0f && self->rotZ == 180.0f) ||
                (self->rotX == 270.0f && self->rotY == 180.0f && self->rotZ == 0.0f)) {
                self->aligned = 1;
            }
            if (self->rotX == 0.0f) {
                if (self->rotY == 0.0f) {
                    if (self->rotZ == 0.0f) {
                        self->face = data_ov023_02204604;
                    } else if (self->rotZ == 90.0f) {
                        self->face = data_ov023_022045f4;
                    } else if (self->rotZ == 180.0f) {
                        self->face = data_ov023_02204604;
                    } else if (self->rotZ == 270.0f) {
                        self->face = data_ov023_022045f4;
                    }
                } else if (self->rotY == 90.0f) {
                    if (self->rotZ == 0.0f) {
                        self->face = data_ov023_022045e4;
                    } else if (self->rotZ == 90.0f) {
                        self->face = data_ov023_02204624;
                    } else if (self->rotZ == 180.0f) {
                        self->face = data_ov023_022045e4;
                    } else if (self->rotZ == 270.0f) {
                        self->face = data_ov023_02204624;
                    }
                } else if (self->rotY == 180.0f) {
                    if (self->rotZ == 0.0f) {
                        self->face = data_ov023_02204604;
                    } else if (self->rotZ == 90.0f) {
                        self->face = data_ov023_02204614;
                    } else if (self->rotZ == 180.0f) {
                        self->face = data_ov023_02204604;
                    } else if (self->rotZ == 270.0f) {
                        self->face = data_ov023_022045f4;
                    }
                } else if (self->rotY == 270.0f) {
                    if (self->rotZ == 0.0f) {
                        self->face = data_ov023_022045e4;
                    } else if (self->rotZ == 90.0f) {
                        self->face = data_ov023_02204624;
                    } else if (self->rotZ == 180.0f) {
                        self->face = data_ov023_022045e4;
                    } else if (self->rotZ == 270.0f) {
                        self->face = data_ov023_02204624;
                    }
                }
            } else if (self->rotX == 90.0f) {
                if (self->rotY == 0.0f) {
                    if (self->rotZ == 0.0f) {
                        self->face = data_ov023_02204614;
                    } else if (self->rotZ == 90.0f) {
                        self->face = data_ov023_022045d4;
                    } else if (self->rotZ == 180.0f) {
                        self->face = data_ov023_02204614;
                    } else if (self->rotZ == 270.0f) {
                        self->face = data_ov023_022045d4;
                    }
                } else if (self->rotY == 90.0f) {
                    if (self->rotZ == 0.0f) {
                        self->face = data_ov023_022045d4;
                    } else if (self->rotZ == 90.0f) {
                        self->face = data_ov023_02204614;
                    } else if (self->rotZ == 180.0f) {
                        self->face = data_ov023_022045d4;
                    } else if (self->rotZ == 270.0f) {
                        self->face = data_ov023_02204614;
                    }
                } else if (self->rotY == 180.0f) {
                    if (self->rotZ == 0.0f) {
                        self->face = data_ov023_02204614;
                    } else if (self->rotZ == 90.0f) {
                        self->face = data_ov023_022045d4;
                    } else if (self->rotZ == 180.0f) {
                        self->face = data_ov023_02204614;
                    } else if (self->rotZ == 270.0f) {
                        self->face = data_ov023_022045d4;
                    }
                } else if (self->rotY == 270.0f) {
                    if (self->rotZ == 0.0f) {
                        self->face = data_ov023_022045d4;
                    } else if (self->rotZ == 90.0f) {
                        self->face = data_ov023_02204614;
                    } else if (self->rotZ == 180.0f) {
                        self->face = data_ov023_022045d4;
                    } else if (self->rotZ == 270.0f) {
                        self->face = data_ov023_02204614;
                    }
                }
            } else if (self->rotX == 180.0f) {
                if (self->rotY == 0.0f) {
                    if (self->rotZ == 0.0f) {
                        self->face = data_ov023_02204604;
                    } else if (self->rotZ == 90.0f) {
                        self->face = data_ov023_022045f4;
                    } else if (self->rotZ == 180.0f) {
                        self->face = data_ov023_02204604;
                    } else if (self->rotZ == 270.0f) {
                        self->face = data_ov023_022045f4;
                    }
                } else if (self->rotY == 90.0f) {
                    if (self->rotZ == 0.0f) {
                        self->face = data_ov023_022045e4;
                    } else if (self->rotZ == 90.0f) {
                        self->face = data_ov023_02204624;
                    } else if (self->rotZ == 180.0f) {
                        self->face = data_ov023_022045e4;
                    } else if (self->rotZ == 270.0f) {
                        self->face = data_ov023_02204624;
                    }
                } else if (self->rotY == 180.0f) {
                    if (self->rotZ == 0.0f) {
                        self->face = data_ov023_02204604;
                    } else if (self->rotZ == 90.0f) {
                        self->face = data_ov023_022045f4;
                    } else if (self->rotZ == 180.0f) {
                        self->face = data_ov023_02204604;
                    } else if (self->rotZ == 270.0f) {
                        self->face = data_ov023_022045f4;
                    }
                } else if (self->rotY == 270.0f) {
                    if (self->rotZ == 0.0f) {
                        self->face = data_ov023_022045e4;
                    } else if (self->rotZ == 90.0f) {
                        self->face = data_ov023_02204624;
                    } else if (self->rotZ == 180.0f) {
                        self->face = data_ov023_022045e4;
                    } else if (self->rotZ == 270.0f) {
                        self->face = data_ov023_02204624;
                    }
                }
            } else if (self->rotX == 270.0f) {
                if (self->rotY == 0.0f) {
                    if (self->rotZ == 0.0f) {
                        self->face = data_ov023_02204614;
                    } else if (self->rotZ == 90.0f) {
                        self->face = data_ov023_022045d4;
                    } else if (self->rotZ == 180.0f) {
                        self->face = data_ov023_02204614;
                    } else if (self->rotZ == 270.0f) {
                        self->face = data_ov023_022045d4;
                    }
                } else if (self->rotY == 90.0f) {
                    if (self->rotZ == 0.0f) {
                        self->face = data_ov023_022045d4;
                    } else if (self->rotZ == 90.0f) {
                        self->face = data_ov023_02204614;
                    } else if (self->rotZ == 180.0f) {
                        self->face = data_ov023_022045d4;
                    } else if (self->rotZ == 270.0f) {
                        self->face = data_ov023_02204614;
                    }
                } else if (self->rotY == 180.0f) {
                    if (self->rotZ == 0.0f) {
                        self->face = data_ov023_02204614;
                    } else if (self->rotZ == 90.0f) {
                        self->face = data_ov023_022045d4;
                    } else if (self->rotZ == 180.0f) {
                        self->face = data_ov023_02204614;
                    } else if (self->rotZ == 270.0f) {
                        self->face = data_ov023_022045d4;
                    }
                } else if (self->rotY == 270.0f) {
                    if (self->rotZ == 0.0f) {
                        self->face = data_ov023_022045d4;
                    } else if (self->rotZ == 90.0f) {
                        self->face = data_ov023_02204614;
                    } else if (self->rotZ == 180.0f) {
                        self->face = data_ov023_022045d4;
                    } else if (self->rotZ == 270.0f) {
                        self->face = data_ov023_02204614;
                    }
                }
            }
        }
    }
    return 0;
}
