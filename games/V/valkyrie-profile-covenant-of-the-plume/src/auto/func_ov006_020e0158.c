/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Stat {
    u8 unk_00[0x10E];
    u8 type;            /* 0x10E */
} Stat;

typedef struct Unit {
    u8 unk_00[0x44];
    Stat *stat;         /* 0x44 */
} Unit;

typedef struct Field {
    u8 unk_00[0x3C];
    Unit *units[24];    /* 0x3C */
} Field;

typedef struct Ctx {
    Field *field;       /* 0x00 */
    s32 id;             /* 0x04 */
    u8 unk_08[0x130];
    s32 unk_138;        /* 0x138 */
} Ctx;

static inline Unit *GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

void func_ov006_020e7bd0(Ctx *, s32, s32);
s32 func_ov006_020e7d1c(Ctx *);
s32 func_ov006_020e9f4c(Ctx *, s32);
s32 func_ov006_020ea64c(Ctx *, s32);

s32 func_ov006_020e0158(Ctx *self, s32 action) {
    Stat *stat = GetUnit(self->field, (u8) self->id)->stat;

    if (action == 5) {
        func_ov006_020e7bd0(self, -2, 1);
        if (self->unk_138 == 0) {
            action = 0;
        }
        return action;
    }
    if (action == 8) {
        if (func_ov006_020e9f4c(self, -3) <= 1 && func_ov006_020e7d1c(self) < 0) {
            action = 1;
        } else {
            return action;
        }
    }
    if (action == 6) {
        if (func_ov006_020e9f4c(self, -3) <= 3) {
            action = 7;
        } else {
            return action;
        }
    }
    if (action == 7) {
        if (self->id == func_ov006_020ea64c(self, -1)) {
            return 0;
        }
        if (func_ov006_020e9f4c(self, -3) <= 1) {
            action = 0;
        }
        return action;
    }
    if (action != 4) {
        return action;
    }
    if (stat->type == 0xC) {
        return action;
    }
    if (func_ov006_020e9f4c(self, -3) <= 2) {
        action = 1;
    }
    return action;
}
