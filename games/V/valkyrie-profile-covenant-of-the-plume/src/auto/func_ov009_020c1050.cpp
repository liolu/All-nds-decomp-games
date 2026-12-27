/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec2 {
    s32 x, y;
};
struct Vec3 {
    s32 x, y, z;
};
struct Unit {
    u8 unk_00[0x40];
    Vec2 screen;
    u8 unk_48[0x48];
    Vec3 pos;
    u8 unk_9C[0xE];
    u8 placed : 1;
    u8 unk_AB[0x19];
    Vec2 offset;
    u8 number;
    u8 state;
};
struct Stage {
    u8 unk_00[0x3C];
    void *field;
};
struct Game {
    u8 unk_000[0xA60];
    Stage *stage;
};
struct Picker {
    u8 unk_00[0x18];
    Unit *cursor;
    u8 unk_1C[0x34];
    Unit *target;
    s32 number;
};
extern "C" {
extern Game data_020bcc00;
s32 func_ov009_020bfe0c(Vec3 *out, const Vec2 *screen, const Vec3 *point, const Vec3 *normal);
Unit *func_ov009_020c4448(void *field, Vec2 *screen, s32 active);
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

/* Number of the unit after (next) or before the one under the cursor. */
extern "C" s32 func_ov009_020c1050(Picker *self, s32 next) {
    Unit *cursor;
    Unit *unit;
    s32 number;
    s32 dx;
    s32 dz;
    Vec3 out;

    if (!self->cursor->placed) {
        func_ov009_020c57d4(self->cursor);
    }
    unit = func_ov009_020c4448(data_020bcc00.stage->field, &self->cursor->screen, 1);
    if (unit == 0) {
        return self->number;
    }
    cursor = self->cursor;
    if (!unit->placed) {
        func_ov009_020c57d4(unit);
    }
    Picker_GetGround(self, &out, unit);
    dz     = out.z - cursor->pos.z;
    dx     = out.x - cursor->pos.x;
    number = unit->number;
    if (Abs(dx) < 0x180 && Abs(dz) < 0x180) {
        return number;
    }
    if (next) {
        number--;
    } else {
        number++;
    }
    return number;
}
