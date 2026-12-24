/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 unk_00[5];
    s32 unk_14;
    s32 unk_18;
} Stat;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 unk_00[0x21];
    Vec3 unk_84;
} Model;

typedef struct {
    s32 unk_00[8];
    Model *unk_20;
    s32 unk_24[0x2A];
    Stat *unk_CC;
    s32 unk_D0[0x10];
    s32 unk_110;
    s32 unk_114;
    u8 unk_118;
    u8 unk_119;
    u8 unk_11A;
    u8 unk_11B;
    s32 unk_11C[0x14];
    u16 unk_16C;
    u16 unk_16E;
} Unit;

typedef struct {
    s32 unk_00;
    u8 unk_04;
    u8 unk_05[3];
    s32 unk_08;
    s32 unk_0C;
    Unit *unk_10;
    s32 unk_14[8];
    s32 unk_34;
    s32 unk_38[0x12];
} Slot;

typedef struct {
    s32 unk_00[0x34];
    u8 unk_D0[3];
    u8 unk_D3;
    s32 unk_D4[0x20];
    s32 unk_154;
    s32 unk_158;
} Camera;

typedef struct {
    s32 unk_00[12];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
} Gauge;

typedef struct {
    s32 unk_00[7];
    u8 unk_1C;
} Cursor;

typedef struct {
    s32 unk_00[0x9C];
    u8 unk_270;
} Panel;

typedef struct Menu Menu;

typedef struct {
    s32 unk_00[12];
    Camera *unk_30;
    s32 unk_34[3];
    Gauge *unk_40;
    s32 unk_44[2];
    Cursor *unk_4C;
    s32 unk_50[3];
    Panel *unk_5C;
    s32 unk_60[0x12];
    s32 unk_A8;
    s32 unk_AC[5];
    u8 unk_C0;
    u8 unk_C1;
    u8 unk_C2[0x3C];
    u16 unk_FE;
    s32 unk_100;
    s32 unk_104;
    s32 unk_108;
    s32 unk_10C;
    Unit *unk_110[0x57];
    s16 unk_26C;
    u8 unk_26E;
    u8 unk_26F;
    u8 unk_270;
    u8 unk_271;
    s32 unk_274[8];
    Slot unk_294[5];
    Slot unk_514[12];
    s32 unk_B14;
    s32 unk_B18[0x38];
    u8 unk_BF8[3];
    u8 unk_BFB;
    s32 unk_BFC[0x27];
    Menu *unk_C98;
} Battle;

typedef struct {
    s32 unk_00[10];
    s32 unk_28;
} Scene;

typedef struct {
    s32 unk_00[0x298];
    Scene *unk_A60;
    s32 unk_A64[0x20];
    u8 unk_AE4;
} Game;

extern s32 func_ov002_020c5b20(Battle *, s32);
extern void func_ov002_020c7120(Battle *, s32);
extern void func_ov002_020c7730(Battle *, s32, s32, s32);
extern s32 func_ov002_020c9610(Battle *, s32, s32);
extern s32 func_ov002_020c970c(Battle *, s32, s32);
extern s32 func_ov002_020c9874(Battle *);
extern void func_ov002_020c994c(Battle *);
extern void func_ov002_020c9a3c(Battle *, u8);
extern s32 func_ov002_020cb020(Battle *, s32, s32);
extern s32 func_ov002_020ccfe8(Battle *, s32);
extern Game data_020bcc00;

static inline s32 Unit_HasFlag(Unit *unit, s32 mask) {
    return (unit->unk_16C & mask) ? 1 : 0;
}

static inline void Battle_SetMode(Battle *self, s32 mode, s32 step) {
    self->unk_104 = self->unk_100;
    self->unk_100 = mode;
    self->unk_108 = step;
    self->unk_FE  = 0;
}

static inline s32 Battle_IsReady(Battle *self) {
    s32 result = 0;

    if (func_ov002_020c9610(self, 0, 1) == 1 && func_ov002_020cb020(self, 0, 1) == 1 && func_ov002_020c5b20(self, 1) == 1) {
        result = 1;
    }
    return result;
}

static inline s32 Battle_IsTargetDown(Battle *self) {
    s32 result = 0;

    if (func_ov002_020c970c(self, 1, 0) == 0 && Unit_HasFlag(self->unk_110[self->unk_271 - 1], 0x80) == 1) {
        result = 1;
    }
    return result;
}

static inline void Camera_SetMode(Camera *camera, s32 mode) {
    camera->unk_158 = camera->unk_154;
    camera->unk_154 = mode;
}

void func_ov002_020c73e0(Battle *self) {
    s32 next;

    if (self->unk_C0 == 1) {
        func_ov002_020c7730(self, 1, 0, 0);
        func_ov002_020c7730(self, 0, 0, 0);
        data_020bcc00.unk_AE4 = 1;
        Battle_SetMode(self, 13, 0x40);
        return;
    }
    if (self->unk_C1 == 1) {
        self->unk_C1 = 0;
        Battle_SetMode(self, 14, 0x46);
        return;
    }
    if (self->unk_BFB % 5 == 0) {
        next = 0;
        if (func_ov002_020cb020(self, 1, 0) == 1) {
            if (func_ov002_020c9610(self, 1, 0) == 1) {
                if (func_ov002_020c970c(self, 0, 0) == 1 || Battle_IsTargetDown(self) == 1) {
                    func_ov002_020c9a3c(self, self->unk_271);
                }
                if (Battle_IsReady(self) == 0) {
                    next = 12;
                }
            } else {
                func_ov002_020c994c(self);
            }
        } else if (func_ov002_020c9610(self, 1, 0) == 1) {
            if (func_ov002_020c970c(self, 0, 0) == 1) {
                func_ov002_020c9a3c(self, self->unk_271);
                next = 12;
            } else if (Battle_IsTargetDown(self) == 1) {
                func_ov002_020c9a3c(self, self->unk_271);
                next = 2;
            }
        }
        if (func_ov002_020ccfe8(self, 0) == 1 && next != 0) {
            Battle_SetMode(self, 16, 0x48);
            self->unk_104 = next;
            return;
        }
    }
    if (func_ov002_020c9874(self) == 1 && Battle_IsReady(self) == 1) {
        Camera_SetMode(self->unk_30, 5);
        Battle_SetMode(self, 4, 0x12);
        return;
    }
    func_ov002_020c7120(self, 1);
}
