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
s32 func_02009524(void *, s32);
s32 func_0200953c(void *, s32);
s32 func_020097d8(void *, const Rect *);
u16 func_02009908(void *);
u16 func_02009948(void *);
void func_0202ce34(const Vec3 *, Vec3 *);
s32 func_0202d998(s32);
void func_0202d9a4(Scene *, Vec3 *);
void func_0202db34(Scene *, Vec3 *);
void func_0202dc30(Scene *, f32);
void func_0202f224(Scene *);
s32 func_02036e10(void *);
s32 func_02036e18(void *);
void func_0208aaf0(void *, s32, s32);
s32 func_02098884(void *);
void func_0209be04(void *);
void func_0209be0c(void *);
Vec3 *func_0209f5c0(void *);
f32 func_0209f5cc(void *);
void func_0209f6bc(void *, const Vec3 *, f32);
s32 func_020bd2d8(const Vec3 *, const Vec3 *);
void func_020bd360(const Vec3 *, Vec3 *);
s32 func_020bd4a0(const Vec3 *);
void func_020bd508(const Vec3 *, const Vec3 *, Vec3 *);
s32 func_020bd5a4(const Vec3 *, const Vec3 *);
void func_020bd5e8(const Vec3 *, const Vec3 *, Vec3 *);
void func_020bd61c(const Vec3 *, const Vec3 *, Vec3 *);
s32 func_020d06f4(s32);
f64 func_020d5bd0(f64);
f64 func_020d6228(f64);
f64 func_020d639c(f64);
extern const Speeds data_020df94c;
extern const Angles data_020df958;
extern u8 data_020fdd40[];
extern u8 data_020fdd5a[];
extern u8 data_02102044[];
extern u8 data_0211020c[];
extern s16 data_021f4910;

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

    if (func_0200953c(data_020fdd40, 7) != 0) {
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

void func_0202cf3c(Scene *self) {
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
    func_0209be04(self->world);
    func_0209be0c(self->world);
    speeds = data_020df94c;
    func_0202f224(self);
    pos         = *func_0209f5c0(self->camera);
    angle       = func_0209f5cc(self->camera);
    old         = pos;
    self->angle = angle;
    {
        Rect area;

        Rect_Set(&area, 0, 0, 0x100, 0xC0);

        if (func_020097d8(data_020fdd5a, &area) != 0) {
            if (self->held != 0) {
                s32 x = func_02009908(data_020fdd5a);
                s32 y = func_02009948(data_020fdd5a);

                if (func_0202d998(x - self->targetX) > 4) {
                    self->targetX = x;
                }
                if (func_0202d998(y - self->targetY) > 4) {
                    self->targetY = y;
                }
            } else {
                self->targetX = func_02009908(data_020fdd5a);
                self->targetY = func_02009948(data_020fdd5a);
            }
            self->held = 1;
        } else {
            self->held = 0;
        }
    }
    back = 0;
    if (self->held == 0) {
        self->targetX = func_02036e10(self->cursor);
        self->targetY = func_02036e18(self->cursor);
        if (self->mode == 0) {
            s32 speed   = 0x23;
            s32 pressed = 0;

            if (data_021f4910 == 2) {
                speed = 0x46;
            }
            if (func_02009524(data_020fdd40, 3) != 0) {
                self->held    = 1;
                self->targetY = func_02036e18(self->cursor) - speed;
                pressed       = 1;
            } else if (func_02009524(data_020fdd40, 2) != 0) {
                self->held    = 1;
                self->targetY = speed + func_02036e18(self->cursor);
                pressed       = 1;
            }
            if (func_02009524(data_020fdd40, 0) != 0) {
                self->held    = 1;
                self->targetX = func_02036e10(self->cursor) - speed;
                pressed       = 1;
            } else if (func_02009524(data_020fdd40, 1) != 0) {
                self->held    = 1;
                self->targetX = speed + func_02036e10(self->cursor);
                pressed       = 1;
            }
            if (pressed != 0) {
                switch (data_021f4910) {
                    case 0:
                        data_021f4910   = 1;
                        self->pressTime = 0;
                        break;
                    case 1:
                        self->pressTime++;
                        if (self->pressTime > 0x28) {
                            data_021f4910 = 2;
                        }
                        break;
                    case 2:
                        break;
                }
            } else {
                data_021f4910 = 0;
            }
        } else {
            f32 rot = func_0209f5cc(self->camera);

            if (func_02009524(data_020fdd40, 3) != 0) {
                s32 x;
                s32 y;

                self->held    = 1;
                x             = func_02036e10(self->cursor);
                y             = func_02036e18(self->cursor);
                self->targetX = x + (s32) (35.0f * (f32) func_020d6228(rot));
                self->targetY = y + (s32) (35.0f * (f32) func_020d5bd0(rot));
            } else if (func_02009524(data_020fdd40, 2) != 0) {
                s32 x;
                s32 y;
                f32 sine;
                f32 cosine;

                self->held    = 1;
                x             = func_02036e10(self->cursor);
                y             = func_02036e18(self->cursor);
                sine          = func_020d6228(rot);
                self->targetX = x + 35.0f * sine;
                cosine        = func_020d5bd0(rot);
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
        baseX   = func_02036e10(self->cursor);
        baseY   = func_02036e18(self->cursor);
        delta.x = Fx32(x - baseX);
        delta.y = 0;
        delta.z = Fx32(y - baseY);
        length  = func_020bd4a0(&delta);
        if (length > 0x8000) {
            Vec3 step;

            fast = 0;
            if (length > 0x40000) {
                fast = 1;
            }
            func_020bd360(&delta, &delta);
            func_0202ce34(&delta, &dir);
            func_020bd360(&dir, &dir);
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
                func_020bd61c(&pos, &step, &pos);
            } else {
                step.x = FxMul(dir.x, (s32) speed);
                step.z = FxMul(dir.z, (s32) speed);
                func_020bd5e8(&pos, &step, &pos);
            }
            moved = 1;
        } else {
            still = 1;
        }
        func_0202db34(self, &pos);
        func_0202d9a4(self, &pos);
        func_0209f6bc(self->camera, &pos, angle);
        func_0202f224(self);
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
            func_020bd360(&heading, &heading);
            facing.x = func_01ff89dc(angle);
            facing.z = func_01ff8a7c(angle);
            facing.y = 0;
            func_020bd360(&facing, &facing);
            while (angle < 0.0f) {
                angle += 6.2831855f;
            }
            while (angle > 6.2831855f) {
                angle -= 6.2831855f;
            }
            dot = func_020bd5a4(&heading, &facing);
            if (dot < -0x1000) {
                dot = -0x1000;
            }
            if (dot > 0x1000) {
                dot = 0x1000;
            }
            turn  = func_020d639c(dot / 4096.0f);
            limit = turn / 8.0f;
            if (!(limit > 0.085f)) {
                limit = 0.085f;
            }
            angles = data_020df958;
            up.x   = 0;
            up.y   = 0x1000;
            up.z   = 0;
            func_020bd508(&facing, &heading, &cross);
            side = func_020bd5a4(&cross, &up);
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
    func_0209f6bc(self->camera, &pos, angle);
    dist = func_020bd2d8(&old, &pos) / 4096.0f;
    func_0202dc30(self, dist / 0.035f);
    if (func_020d06f4(func_02098884(data_0211020c)) == 0) {
        return;
    }
    func_0208aaf0(data_02102044, 1, 0);
}
