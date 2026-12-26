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
    /* 0x9C */ u8 unk_9C[0xE];
    /* 0xAA */ u8 placed : 1;
    /* 0xAB */ u8 unk_AB[0x19];
    /* 0xC4 */ Vec2 offset;
    /* 0xCC */ u8 number;
    /* 0xCD */ u8 state;
};

struct Field {
    /* 0x00 */ u8 unk_00[0xC0];
    /* 0xC0 */ Unit *units[25];
};

struct Stage {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Field *field;
};

struct Game {
    /* 0x000 */ u8 unk_000[0xA60];
    /* 0xA60 */ Stage *stage;
};

struct Pad {
    /* 0x00 */ u16 unk_00[3];
    /* 0x06 */ u16 pressed;
};

struct Picker {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ Unit *cursor;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 mode;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 wait;
    /* 0x2C */ u8 unk_2C[0x24];
    /* 0x50 */ Unit *target;
    /* 0x54 */ s32 number;
};

extern "C" {
extern Pad data_020bd600;
extern Game data_020bcc00;
void func_02067800(s32 a, s32 b);
s32 func_ov009_020bfe0c(Vec3 *out, const Vec2 *screen, const Vec3 *point, const Vec3 *normal);
void func_ov009_020c0274(Picker *self, s32 mode);
s32 func_ov009_020c1050(Picker *self, s32 next);
void func_ov009_020c57d4(Unit *unit);
}

static inline s32 Abs(s32 x) {
    return x < 0 ? -x : x;
}

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void Unit_SetXZ(Unit *unit, s32 x, s32 z) {
    unit->pos.x = x;
    unit->pos.z = z;
}

static inline s32 Unit_IsActive(Unit *unit) {
    s32 r = 0;

    if (unit->state != 0 && unit->state != 5) {
        r = 1;
    }
    return r;
}

/* Ground position under a unit, at the height of the cursor. */
static inline void Picker_GetGround(Picker *self, Vec3 *out, Unit *unit) {
    Vec3 point;
    Vec3 normal;
    Vec2 screen;

    screen.x = unit->screen.x + unit->offset.x;
    screen.y = unit->screen.y + unit->offset.y;
    Vec3_Set(&point, 0, self->cursor->pos.y, 0);
    Vec3_Set(&normal, 0, 0x1000, 0);
    func_ov009_020bfe0c(out, &screen, &point, &normal);
}

static inline void Picker_Select(Picker *self, Unit *unit, Unit *cursor) {
    Vec3 out;
    Vec3 normal;
    Vec3 point;
    Vec2 screen;
    s32 dx;
    s32 dz;

    if (!unit->placed) {
        func_ov009_020c57d4(unit);
    }
    screen.x = unit->screen.x + unit->offset.x;
    screen.y = unit->screen.y + unit->offset.y;
    Vec3_Set(&point, 0, self->cursor->pos.y, 0);
    Vec3_Set(&normal, 0, 0x1000, 0);
    func_ov009_020bfe0c(&out, &screen, &point, &normal);
    dz = out.z - cursor->pos.z;
    dx = out.x - cursor->pos.x;
    if (Abs(dx) < 0x180 && Abs(dz) < 0x180) {
        func_ov009_020c0274(self, 0);
    } else {
        self->target = unit;
        self->number = unit->number;
        func_ov009_020c0274(self, 2);
        func_02067800(3, 1);
    }
}

extern "C" s32 func_ov009_020c0b98(Picker *self) {
    Unit *cursorB;
    s32 numberA;
    Unit *cursorA;
    Unit *cursor;
    s32 bestA;
    s32 iB;
    s32 jA;
    s32 fB;
    Field *fieldA;
    s32 dz;
    s32 moved;
    s32 bestB;
    Unit *foundA;
    Field *fieldB;
    s32 jB;
    s32 iA;
    Unit *unitA;
    s32 fA;
    Unit *vA;
    s32 numberB;
    Unit *vB;
    Unit *foundB;
    Unit *unit;
    s32 gA;
    s32 dx;
    s32 gB;
    Unit *unitB;

    if (self->cursor == 0) {
        return 0;
    }
    moved = 0;
    if (self->mode != 2) {
        u16 keys = data_020bd600.pressed;
        if (keys & 0x100) {
            numberA = func_ov009_020c1050(self, 1);
            foundA  = 0;
            fieldA  = data_020bcc00.stage->field;
            bestA   = 0xFF;
            for (iA = 0; iA < 25; iA++) {
                unitA = fieldA->units[iA];
                fA    = 0;
                if (unitA->state != 0 && unitA->state != 5) {
                    fA = 1;
                }
                if (fA && unitA->number != 0 && unitA->number > numberA && unitA->number < bestA) {
                    bestA  = unitA->number;
                    foundA = unitA;
                }
            }
            if (foundA == 0) {
                for (jA = 0; jA < 25; jA++) {
                    vA = fieldA->units[jA];
                    gA = 0;
                    if (vA->state != 0 && vA->state != 5) {
                        gA = 1;
                    }
                    if (gA && vA->number != 0 && vA->number < bestA) {
                        bestA  = vA->number;
                        foundA = vA;
                    }
                }
            }
            cursorA = self->cursor;
            Picker_Select(self, foundA, cursorA);
            moved = 1;
        } else if (keys & 0x200) {
            numberB = func_ov009_020c1050(self, 0);
            fieldB  = data_020bcc00.stage->field;
            bestB   = 0;
            foundB  = 0;
            for (iB = 0; iB < 25; iB++) {
                unitB = fieldB->units[iB];
                fB    = 0;
                if (unitB->state != 0 && unitB->state != 5) {
                    fB = 1;
                }
                if (fB && unitB->number != 0 && unitB->number < numberB && unitB->number > bestB) {
                    bestB  = unitB->number;
                    foundB = unitB;
                }
            }
            if (foundB == 0) {
                for (jB = 0; jB < 25; jB++) {
                    vB = fieldB->units[jB];
                    gB = 0;
                    if (vB->state != 0 && vB->state != 5) {
                        gB = 1;
                    }
                    if (gB && vB->number != 0 && vB->number > bestB) {
                        bestB  = vB->number;
                        foundB = vB;
                    }
                }
            }
            cursorB = self->cursor;
            Picker_Select(self, foundB, cursorB);
            moved = 1;
        }
    }
    if (self->mode == 2) {
        Vec3 out;
        unit   = self->target;
        cursor = self->cursor;

        if (!unit->placed) {
            func_ov009_020c57d4(unit);
        }
        Picker_GetGround(self, &out, unit);
        s32 x = cursor->pos.x + ((out.x - cursor->pos.x) >> 3);
        s32 z = cursor->pos.z + ((out.z - cursor->pos.z) >> 3);
        Unit_SetXZ(self->cursor, x, z);
        dz = out.z - cursor->pos.z;
        dx = out.x - cursor->pos.x;
        if (Abs(dx) < 0x180 && Abs(dz) < 0x180) {
            self->unk_24 = 0xC;
            self->wait   = 0xC;
            func_ov009_020c0274(self, 0);
        }
    }
    return moved;
}
