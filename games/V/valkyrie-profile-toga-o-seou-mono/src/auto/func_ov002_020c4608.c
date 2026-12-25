/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04[0x1D];
    u16 unk_78;
    u16 unk_7A;
    s32 unk_7C[0x22];
    u8 unk_104;
    u8 unk_105;
    s16 unk_106[6];
    u8 unk_112;
    u8 unk_113;
    s32 unk_114[0xD];
} Unit;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08;
} Setup;

typedef struct {
    u16 unk_00;
    s32 unk_04;
    Unit *unk_08;
    s32 unk_0C;
    s32 unk_10;
    Setup *unk_14;
    s32 unk_18[10];
    u8 unk_40;
    u8 unk_41[5];
    u16 unk_46;
    s32 unk_48[14];
} Slot;

typedef struct {
    s32 unk_00[10];
    void *unk_28;
    s32 unk_2C[10];
    void *unk_54;
    s32 unk_58[0x8F];
    Slot unk_294[5];
    Slot unk_514[5];
} Battle;

typedef struct {
    s32 unk_00[0x29];
    s32 unk_A4;
} Scene;

typedef struct {
    s32 unk_00[0x298];
    Scene *unk_A60;
} Game;

typedef struct {
    u16 unk_00;
    u16 unk_02;
} Pair;

extern void func_ov002_020cd37c(Battle *, u16, s32);
extern Pair *func_ov002_020d9274(void *, s32, u16, u8, s32);
extern s32 func_ov002_020d9530(void *, s32, u16, u8, s32);
extern u8 func_ov002_020dbbec(u16);
extern void func_ov002_020e9f44(void *, u16);
extern s32 func_ov002_020eb7ac(u16, Unit *);
extern Unit data_020bafe8[];
extern Game data_020bcc00;

static inline s32 Scene_IsReplay(Scene *scene) {
    s32 result = 0;

    if (scene->unk_A4 == 2 || scene->unk_A4 == 4) {
        result = 1;
    }
    return result;
}

static inline void Battle_LoadPair(Battle *self, Pair *pair) {
    if (pair != NULL) {
        func_ov002_020cd37c(self, pair->unk_00, 0);
        func_ov002_020cd37c(self, pair->unk_02, 0);
    }
}

static inline void Battle_Load(Battle *self, s32 kind, u16 id, u8 level) {
    s32 replay = Scene_IsReplay(data_020bcc00.unk_A60);
    Pair *pair = func_ov002_020d9274(self->unk_28, kind, id, level, replay);
    s32 loaded = func_ov002_020d9530(self->unk_28, kind, id, level, replay);

    if (pair != NULL && loaded == 0) {
        Battle_LoadPair(self, pair);
    }
}

static inline s32 Unit_IsLarge(Unit *unit) {
    return (unit->unk_00 & 2) ? 1 : 0;
}

static inline u8 Unit_GetLevel(Unit *unit) {
    if (unit->unk_105 == 0) {
        return 0;
    }
    return unit->unk_105 - 1;
}

void func_ov002_020c4608(Battle *self, s32 index, s32 side, s32 quiet) {
    Slot *slots;
    Unit *unit;
    u16 id;
    u8 level;

    if (side == 1) {
        slots = self->unk_294;
    } else {
        slots = self->unk_514;
    }
    unit = &data_020bafe8[slots[index].unk_14->unk_08 - 1];
    id   = unit->unk_78;
    if (slots[index].unk_0C != 0) {
        return;
    }
    slots[index].unk_00 = id;
    slots[index].unk_08 = unit;
    slots[index].unk_0C = 0;
    slots[index].unk_10 = 0;
    if (quiet == 0) {
        slots[index].unk_40 = 0;
        if (func_ov002_020eb7ac(slots[index].unk_46, unit) == 1) {
            if (unit->unk_112 == 2) {
                slots[index].unk_40 = func_ov002_020dbbec(id);
            } else if (Unit_IsLarge(unit) == 1) {
                slots[index].unk_40 = func_ov002_020dbbec(id);
            }
        }
        func_ov002_020e9f44(self->unk_54, id);
    }
    level = Unit_GetLevel(slots[index].unk_08);
    if (side == 1) {
        Battle_Load(self, 0, id, level);
    } else {
        Battle_Load(self, 0, id, level);
    }
}
