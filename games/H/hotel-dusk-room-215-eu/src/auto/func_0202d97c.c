#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
} Rect;

typedef struct {
    s32 values[3];
} Speeds;

typedef struct {
    f32 values[5];
} Angles;

typedef struct {
    s8 pad_00000[0x168];
    s8 camera[0x54];
    s8 world[0x184];
    s32 result;
    s32 state;
    s8 pad_00348[0x18];
    s32 room;
    s8 pad_00364[0x1429C];
    f32 angle;
    s8 pad_14604[0xF34];
    void *cursor;
    s32 held;
    s32 targetX;
    s32 targetY;
    s32 mode;
    s8 pad_1554C[0x18];
    s16 pressTime;
} Scene;

s32 func_01ff89dc(f32);
s32 func_01ff8a7c(f32);
s32 func_020095d0(void *, s32);
s32 func_020095e8(void *, s32);
s32 func_02009884(void *, const Rect *);
u16 func_020099b4(void *);
u16 func_020099f4(void *);
void func_0202d874(const Vec3 *, Vec3 *);
s32 func_0202e3d8(s32);
void func_0202e3e4(Scene *, Vec3 *);
void func_0202e574(Scene *, Vec3 *);
void func_0202e670(Scene *, f32);
void func_0202fc64(Scene *);
s32 func_02037860(void *);
s32 func_02037868(void *);
void func_0208bbfc(void *, s32, s32);
s32 func_0209a3c0(void *);
void func_0209d940(void *);
void func_0209d948(void *);
Vec3 *func_020a10fc(void *);
f32 func_020a1108(void *);
void func_020a11f8(void *, const Vec3 *, f32);
s32 func_020bf090(const Vec3 *, const Vec3 *);
void func_020bf118(const Vec3 *, Vec3 *);
s32 func_020bf258(const Vec3 *);
void func_020bf2c0(const Vec3 *, const Vec3 *, Vec3 *);
s32 func_020bf35c(const Vec3 *, const Vec3 *);
void func_020bf3a0(const Vec3 *, const Vec3 *, Vec3 *);
void func_020bf3d4(const Vec3 *, const Vec3 *, Vec3 *);
s32 func_020d25b0(s32);
f64 func_020d7a8c(f64);
f64 func_020d80e4(f64);
f64 func_020d8258(f64);
extern const Speeds data_020e22cc;
extern const Angles data_020e22d8;
extern u8 data_02100d20[];
extern u8 data_02100d3a[];
extern u8 data_02105024[];
extern u8 data_02113694[];
extern s16 data_021f7db0;

static inline s32 Fx32(s32 x) {
    return (s32) (x > 0 ? (x << 12) + 0.5f : (x << 12) - 0.5f);
}

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void Rect_Set(Rect *r, s32 left, s32 top, s32 right, s32 bottom) {
    r->left   = left;
    r->top    = top;
    r->right  = right;
    r->bottom = bottom;
}

static inline s32 DebugPressed(void) {
    s32 ret = 0;

    if (func_020095e8(data_02100d20, 7) != 0) {
        ret = 0;
    }
    return ret;
}

static inline s32 IsMoving(Scene *self) {
    s32 ret = 0;

    if (self->mode == 0) {
        if (self->held != 0) {
            ret = 1;
        }
    } else {
        if (self->held != 0) {
            ret = 1;
        }
    }
    return ret;
}

void func_0202d97c(Scene *self) {
    Speeds speeds;
    Vec3 pos;
    Vec3 old;
    f32 angle;
    s32 back;
    f32 dist;

    if (DebugPressed() != 0) {
        self->state = 7;
        return;
    }
    func_0209d940(self->world);
    func_0209d948(self->world);
    speeds = data_020e22cc;
    func_0202fc64(self);
    pos         = *func_020a10fc(self->camera);
    angle       = func_020a1108(self->camera);
    old         = pos;
    self->angle = angle;
    {
        Rect area;

        Rect_Set(&area, 0, 0, 0x100, 0xC0);

        if (func_02009884(data_02100d3a, &area) != 0) {
            if (self->held != 0) {
                s32 x = func_020099b4(data_02100d3a);
                s32 y = func_020099f4(data_02100d3a);

                if (func_0202e3d8(x - self->targetX) > 4) {
                    self->targetX = x;
                }
                if (func_0202e3d8(y - self->targetY) > 4) {
                    self->targetY = y;
                }
            } else {
                self->targetX = func_020099b4(data_02100d3a);
                self->targetY = func_020099f4(data_02100d3a);
            }
            self->held = 1;
        } else {
            self->held = 0;
        }
    }
    back = 0;
    if (self->held == 0) {
        self->targetX = func_02037860(self->cursor);
        self->targetY = func_02037868(self->cursor);
        if (self->mode == 0) {
            s32 speed   = 0x23;
            s32 pressed = 0;

            if (data_021f7db0 == 2) {
                speed = 0x46;
            }
            if (func_020095d0(data_02100d20, 3) != 0) {
                self->held    = 1;
                self->targetY = func_02037868(self->cursor) - speed;
                pressed       = 1;
            } else if (func_020095d0(data_02100d20, 2) != 0) {
                self->held    = 1;
                self->targetY = speed + func_02037868(self->cursor);
                pressed       = 1;
            }
            if (func_020095d0(data_02100d20, 0) != 0) {
                self->held    = 1;
                self->targetX = func_02037860(self->cursor) - speed;
                pressed       = 1;
            } else if (func_020095d0(data_02100d20, 1) != 0) {
                self->held    = 1;
                self->targetX = speed + func_02037860(self->cursor);
                pressed       = 1;
            }
            if (pressed != 0) {
                switch (data_021f7db0) {
                    case 0:
                        data_021f7db0   = 1;
                        self->pressTime = 0;
                        break;
                    case 1:
                        self->pressTime++;
                        if (self->pressTime > 0x28) {
                            data_021f7db0 = 2;
                        }
                        break;
                    case 2:
                        break;
                }
            } else {
                data_021f7db0 = 0;
            }
        } else {
            f32 rot = func_020a1108(self->camera);

            if (func_020095d0(data_02100d20, 3) != 0) {
                s32 x;
                s32 y;

                self->held    = 1;
                x             = func_02037860(self->cursor);
                y             = func_02037868(self->cursor);
                self->targetX = x + (s32) (35.0f * (f32) func_020d80e4(rot));
                self->targetY = y + (s32) (35.0f * (f32) func_020d7a8c(rot));
            } else if (func_020095d0(data_02100d20, 2) != 0) {
                s32 x;
                s32 y;
                f32 sine;
                f32 cosine;

                self->held    = 1;
                x             = func_02037860(self->cursor);
                y             = func_02037868(self->cursor);
                sine          = func_020d80e4(rot);
                self->targetX = x + 35.0f * sine;
                cosine        = func_020d7a8c(rot);
                self->targetY = y + 35.0f * cosine;
                back          = 1;
            }
        }
    }
    if (IsMoving(self) != 0) {
        Vec3 dir;
        Vec3 delta;
        s32 baseX;
        s32 length;
        s32 x;
        int fast;
        s32 baseY;
        s32 y;
        f32 speed;
        s32 still;
        s32 moved;

        still   = 0;
        moved   = 0;
        x       = self->targetX;
        y       = self->targetY;
        baseX   = func_02037860(self->cursor);
        baseY   = func_02037868(self->cursor);
        delta.x = Fx32(x - baseX);
        delta.y = 0;
        delta.z = Fx32(y - baseY);
        length  = func_020bf258(&delta);
        if (length > 0x8000) {
            Vec3 step;

            fast = 0;
            if (length > 0x40000) {
                fast = 1;
            }
            func_020bf118(&delta, &delta);
            func_0202d874(&delta, &dir);
            func_020bf118(&dir, &dir);
            step.y = 0;
            speed  = speeds.values[fast];
            speed *= 1.1f;
            if (self->room == 0x11 || self->room == 0x12 || self->room == 0x13 || self->room == 0x1A || self->room == 0x27 ||
                self->room == 0x2D) {
                speed *= 1.35f;
            }
            if (back == 0) {
                step.x = FxMul(dir.x, (s32) speed);
                step.z = FxMul(dir.z, (s32) speed);
                func_020bf3d4(&pos, &step, &pos);
            } else {
                step.x = FxMul(dir.x, (s32) speed);
                step.z = FxMul(dir.z, (s32) speed);
                func_020bf3a0(&pos, &step, &pos);
            }
            moved = 1;
        } else {
            still = 1;
        }
        func_0202e574(self, &pos);
        func_0202e3e4(self, &pos);
        func_020a11f8(self->camera, &pos, angle);
        func_0202fc64(self);
        if (still == 0 && moved != 0) {
            Vec3 heading;
            Vec3 facing;
            Angles angles;
            Vec3 up;
            Vec3 cross;
            s32 dot;
            s32 side;
            f32 turn;
            f32 limit;
            s32 i;

            Vec3_Set(&heading, dir.x, dir.y, dir.z);
            func_020bf118(&heading, &heading);
            facing.x = func_01ff89dc(angle);
            facing.z = func_01ff8a7c(angle);
            facing.y = 0;
            func_020bf118(&facing, &facing);
            while (angle < 0.0f) {
                angle += 6.2831855f;
            }
            while (angle > 6.2831855f) {
                angle -= 6.2831855f;
            }
            dot = func_020bf35c(&heading, &facing);
            if (dot < -0x1000) {
                dot = -0x1000;
            }
            if (dot > 0x1000) {
                dot = 0x1000;
            }
            turn  = func_020d8258(dot / 4096.0f);
            limit = turn / 8.0f;
            if (!(limit > 0.085f)) {
                limit = 0.085f;
            }
            angles = data_020e22d8;
            up.x   = 0;
            up.y   = 0x1000;
            up.z   = 0;
            func_020bf2c0(&facing, &heading, &cross);
            side = func_020bf35c(&cross, &up);
            if (turn > 0.0f) {
                if (turn > limit) {
                    turn = limit;
                } else if (turn < 0.05f) {
                    turn = 0.0f;
                }
            } else {
                if (turn < -limit) {
                    turn = -limit;
                } else if (turn > -0.05f) {
                    turn = 0.0f;
                }
            }
            if (side < 0) {
                turn = -turn;
            }
            angle = 0.5f * (angle + (angle + turn));
            for (i = 0; i < 5; i++) {
                if (angle >= angles.values[i] - 0.001f && angle <= 0.001f + angles.values[i]) {
                    angle = angles.values[i];
                } else if (angle >= angles.values[i] - 0.065f && angle <= 0.065f + angles.values[i]) {
                    angle = (angle + angles.values[i]) / 2.0f;
                    break;
                }
            }
        }
    }
    func_020a11f8(self->camera, &pos, angle);
    dist = func_020bf090(&old, &pos) / 4096.0f;
    func_0202e670(self, dist / 0.035f);
    if (func_020d25b0(func_0209a3c0(data_02113694)) == 0) {
        return;
    }
    func_0208bbfc(data_02105024, 1, 0);
}
