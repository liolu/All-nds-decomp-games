/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Vec2 {
    s32 x, y;
} Vec2;

typedef struct Touch {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ u8 unk_04[8];
    /* 0x0C */ u16 flags;
} Touch;

typedef struct Pad {
    u16 unk_00[3];
    u16 pressed;
} Pad;

typedef struct Unit Unit;
struct Unit {
    u8 unk_00[0xAC];
    Unit *target;
    u8 unk_B0_0 : 1;
    u8 unk_B1[0x1C];
    u8 state;
};

typedef struct Field {
    u8 unk_00[0x1B8];
    s32 unk_1B8;
    s32 unk_1BC;
    s32 unk_1C0;
} Field;

typedef struct Stage {
    u8 unk_00[0x3C];
    Field *field;
} Stage;

typedef struct Game {
    u8 unk_000[0xA60];
    Stage *stage;
} Game;

typedef struct Picker {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ Unit *cursor;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 mode;
    /* 0x24 */ u8 unk_24[8];
    /* 0x2C */ Unit *selected;
    /* 0x30 */ Unit *touched;
    /* 0x34 */ s32 time;
    /* 0x38 */ u8 unk_38[0x44];
    /* 0x7C */ u8 unk_7C_0 : 2;
    u8 locked : 1;
} Picker;

extern Touch data_020bd612;
extern Pad data_020bd600;
extern Game data_020bcc00;
extern u16 data_020b8258;

Unit *func_ov009_020c4448(Field *field, Vec2 *pos, s32 flag);
s32 func_ov009_020c704c(Unit *unit, Vec2 *pos);
s32 func_ov009_020c70a4(Unit *unit, Vec2 *pos);
void func_02067800(s32 a, s32 b);

static inline s32 Unit_IsActive(Unit *unit) {
    s32 r = 0;

    if (unit->state != 0 && unit->state != 5) {
        r = 1;
    }
    return r;
}

s32 func_ov009_020c1264(Picker *self) {
    Touch *touch;
    Unit *hit;
    u16 keys;
    u16 flags;
    Vec2 pos;
    Vec2 pos2;
    Unit *unit;
    Unit *unit2;
    Unit *cursor;
    Field *field;
    cursor = self->cursor;

    if (cursor == NULL) {
        return 0;
    }
    if (self->locked) {
        return 0;
    }
    touch = &data_020bd612;
    flags = touch->flags;
    keys  = data_020bd600.pressed;
    if (flags & 2) {
        self->selected = NULL;
        self->touched  = NULL;
        self->time     = 0;
        pos.x          = touch->x << 12;
        pos.y          = touch->y << 12;
        unit           = func_ov009_020c4448(data_020bcc00.stage->field, &pos, 0);
        if (unit != NULL && (func_ov009_020c704c(unit, &pos) || func_ov009_020c70a4(unit, &pos))) {
            self->touched = unit;
        }
    } else if (flags & 4) {
        if (self->touched != NULL && self->time <= 10) {
            hit    = NULL;
            pos2.x = touch->x << 12;
            pos2.y = touch->y << 12;
            unit2  = func_ov009_020c4448(data_020bcc00.stage->field, &pos2, 0);
            if (unit2 != NULL && (func_ov009_020c704c(unit2, &pos2) || func_ov009_020c70a4(unit2, &pos2))) {
                hit = unit2;
            }

            if (self->touched == hit) {
                self->selected = hit;
            }
        }
    } else if (flags & 1) {
        if (self->touched != NULL) {
            self->time += data_020b8258;
        }
    } else if (self->mode == 1) {
        if (self->selected != NULL && Unit_IsActive(self->selected)) {
            self->selected = NULL;
        }
    } else if (cursor->unk_B0_0) {
        if (cursor->target != NULL) {
            self->selected = cursor->target;
        } else {
            self->selected = NULL;
        }
    } else {
        self->selected = NULL;
    }
    if (self->mode != 2 && self->selected != NULL && Unit_IsActive(self->selected) && ((touch->flags & 4) || (keys & 1))) {
        func_02067800(0, 1);
        field          = data_020bcc00.stage->field;
        field->unk_1B8 = 14;
        field->unk_1BC = 0;
        field->unk_1C0 = 0;
        return 1;
    }
    return 0;
}
