/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec2 {
    s32 x;
    s32 y;
};

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Unit {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ Vec2 screen;
    /* 0x48 */ u8 unk_48[0x48];
    /* 0x90 */ Vec3 pos;
};

struct Point {
    s16 x;
    s16 y;
};

struct Touch {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ s16 prevX;
    /* 0x06 */ s16 prevY;
    /* 0x08 */ u8 unk_08[4];
    /* 0x0C */ u16 flags;
};

/* Last positions of the stylus. */
struct Trail {
    /* 0x00 */ u32 write;
    /* 0x04 */ u32 read;
    /* 0x08 */ Point points[6];

    s32 Count() const {
        return write > read ? write - read - 1 : write + 5 - read;
    }

    void Next() {
        s32 next = read + 1;
        if (next >= 6) {
            next = 0;
        }
        if (next != write) {
            read = next;
        }
    }

    void Push(s32 x, s32 y) {
        if (read != write) {
            Point *list   = points;
            u32 index     = write;
            list[index].x = x;
            list[index].y = y;
            write++;
            if (write >= 6) {
                write = 0;
            }
        }
    }

    void Clear() {
        write = 1;
        read  = 0;
    }
};

struct Picker {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ Unit *cursor;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 mode;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 wait;
    /* 0x2C */ u8 unk_2C[0x18];
    /* 0x44 */ Vec3 drag;
    /* 0x50 */ Unit *target;
    /* 0x54 */ s32 number;
    /* 0x58 */ s32 unk_58;
    /* 0x5C */ Trail trail;
    /* 0x7C */ u8 keysLocked : 1;
    u8 dragLocked : 1;
};

extern "C" {
extern u16 data_020b8258;
extern Touch data_020bd612;
s32 func_ov009_020bfd50(Vec3 *pos);
void func_ov009_020c0274(Picker *self, s32 mode);
void func_ov009_020c5e4c(Unit *unit);
s32 func_ov009_020c5e90(Unit *unit);
}

static inline void PG(const Point *p, s32 *x, s32 *y) {
    *x = p->x;
    *y = p->y;
}
static inline s32 Abs(s32 x) {
    return x >= 0 ? x : -x;
}

static inline void Damp(s32 *v) {
    if (*v > 0) {
        *v -= 0xB0;
        if (*v < 0) {
            *v = 0;
        }
    } else if (*v < 0) {
        *v += 0xB0;
        if (*v > 0) {
            *v = 0;
        }
    }
}

static inline void Limit(s32 *v, s32 max) {
    if (*v > max) {
        *v = max;
    } else if (*v < -max) {
        *v = -max;
    }
}

static inline s32 IsInside(s32 x, s32 y) {
    return x > 8 && x < 0xF8 && y > 8 && y < 0xB8;
}

static inline void Picker_Drag(Picker *self, Touch *touch, s32 x, s32 y) {
    s32 dy;
    s32 dx;
    s32 ox;
    s32 oy;
    dx = -(touch->x - touch->prevX);
    dy = touch->y - touch->prevY;
    oy = touch->y - y;
    ox = -(touch->x - x);

    if ((Abs(dx) > 0 || Abs(dy) > 0) && (Abs(ox) > 1 || Abs(oy) > 1)) {
        self->drag.x = (dx << 12) >> 4;
        self->drag.z = (dy << 12) >> 4;
        Limit(&self->drag.x, 0xA00);
        Limit(&self->drag.z, 0xA00);
    }
}

extern "C" s32 func_ov009_020c0674(Picker *self) {
    Point *listA;
    Touch *touch;
    s32 ty;
    s32 edges;
    s32 oxA;
    s32 x;
    s32 px;
    s32 moved;
    s32 tx;
    s32 edges2;
    s32 yB;
    s32 dy;
    s32 oyB;
    s32 y;
    Point *listB;
    s32 py;
    s32 dxA;
    s32 oyA;
    s32 dx;
    s32 dyA;
    s32 dxB;
    s32 txB;
    s32 dyB;
    s32 oxB;
    s32 xB;

    if (self->cursor == 0) {
        return 0;
    }
    touch = &data_020bd612;
    if (self->mode == 0 && (touch->flags & 1)) {
        func_ov009_020c0274(self, 1);
    }
    Damp(&self->drag.x);
    Damp(&self->drag.z);
    if (self->wait > 0) {
        self->wait -= data_020b8258;
        if (self->wait < 0) {
            self->wait = 0;
        }
        return 0;
    }
    if (self->dragLocked) {
        return 0;
    }
    moved = 0;
    if (self->mode != 2) {
        if (touch->flags & 1) {
            if (self->trail.Count() >= 4) {
                self->trail.Next();
                listA = self->trail.points;
                x     = listA[self->trail.read].x;
                y     = listA[self->trail.read].y;
                if (!(touch->flags & 2)) {
                    tx = touch->x;
                    if (tx > 8 && tx < 0xF8 && touch->y > 8 && touch->y < 0xB8) {
                        dxA = -(tx - touch->prevX);
                        dyA = touch->y - touch->prevY;
                        oxA = -(tx - x);
                        oyA = touch->y - y;
                        if ((Abs(dxA) > 0 || Abs(dyA) > 0) && (Abs(oxA) > 1 || Abs(oyA) > 1)) {
                            self->drag.x = (dxA << 12) >> 4;
                            self->drag.z = (dyA << 12) >> 4;
                            Limit(&self->drag.x, 0xA00);
                            Limit(&self->drag.z, 0xA00);
                        }

                    } else if (x <= 8 || x >= 0xF8 || y <= 8 || y >= 0xB8) {
                        dx    = (tx << 12) - self->cursor->screen.x;
                        dy    = (touch->y << 12) - self->cursor->screen.y;
                        edges = 0;
                        edges |= func_ov009_020c5e90(self->cursor);
                        edges2 = edges | func_ov009_020bfd50(&self->cursor->pos);
                        if (edges2 & 3) {
                            if (Abs(dy) < 0x40000) {
                                dy = 0;
                            } else {
                                dy >>= 1;
                            }
                        }
                        if (edges2 & 0xC) {
                            if (Abs(dx) < 0x40000) {
                                dx = 0;
                            } else {
                                dx >>= 1;
                            }
                        }
                        self->drag.x = dx >> 7;
                        self->drag.z = -(dy >> 7);
                        Limit(&self->drag.x, 0x200);
                        Limit(&self->drag.z, 0x200);
                    }
                }
            }
            px = touch->x;
            py = touch->y;
            self->trail.Push(px, py);
            moved = 1;
        } else if (touch->flags & 4) {
            if (self->trail.Count() > 0) {
                self->trail.Next();
                listB = self->trail.points;
                PG(&listB[self->trail.read], &xB, &yB);
                if (touch->x > 8 && touch->x < 0xF8 && touch->y > 8 && touch->y < 0xB8) {
                    dxB = -(touch->x - touch->prevX);
                    dyB = touch->y - touch->prevY;
                    oxB = -(touch->x - xB);
                    oyB = touch->y - yB;
                    if ((Abs(dxB) > 0 || Abs(dyB) > 0) && (Abs(oxB) > 1 || Abs(oyB) > 1)) {
                        self->drag.x = (dxB << 12) >> 4;
                        self->drag.z = (dyB << 12) >> 4;
                        Limit(&self->drag.x, 0xA00);
                        Limit(&self->drag.z, 0xA00);
                    }
                }
            }
            self->trail.Clear();
            moved = 1;
        } else {
            self->trail.Clear();
        }
    }
    {
        Unit *cursor  = self->cursor;
        s32 x         = cursor->pos.x + self->drag.x;
        s32 z         = cursor->pos.z + self->drag.z;
        cursor->pos.x = x;
        cursor->pos.z = z;
    }
    func_ov009_020c5e4c(self->cursor);
    return moved;
}
