/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 unk_00[5];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C[0x16];
    u16 unk_74;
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
    u8 unk_11C;
    u8 unk_11D;
    u8 unk_11E[0x46];
    u8 unk_164;
    u8 unk_165[7];
    u16 unk_16C;
    u16 unk_16E;
    s32 unk_170[0x11];
    u8 unk_1B4;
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
    s32 unk_38[2];
    u8 unk_40;
    u8 unk_41;
    u8 unk_42;
    u8 unk_43[0x3D];
} Slot;

typedef struct {
    s32 unk_00[0x1D];
    s32 unk_74;
    s32 unk_78[12];
    Vec3 unk_A8;
    s32 unk_B4[6];
    u8 unk_CC;
    u8 unk_CD;
    u8 unk_CE[0x6A];
    s32 unk_138;
    s32 unk_13C[6];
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
    s32 unk_00[10];
    void *unk_28;
    s32 unk_2C;
    Camera *unk_30;
    s32 unk_34[3];
    Gauge *unk_40;
    s32 unk_44[2];
    Cursor *unk_4C;
    s32 unk_50[3];
    Panel *unk_5C;
    s32 unk_60[0x11];
    s32 unk_A4;
    s32 unk_A8;
    s32 unk_AC[2];
    s16 unk_B4;
    u16 unk_B6;
    s32 unk_B8[2];
    u8 unk_C0;
    u8 unk_C1;
    u8 unk_C2[0x3C];
    u16 unk_FE;
    s32 unk_100;
    s32 unk_104;
    s32 unk_108;
    s32 unk_10C;
    Unit *unk_110[0x57];
    u8 unk_26C;
    u8 unk_26D;
    u8 unk_26E;
    u8 unk_26F;
    u8 unk_270;
    u8 unk_271;
    s32 unk_274[8];
    Slot unk_294[5];
    Slot unk_514[12];
    s32 unk_B14;
    s32 unk_B18;
    u16 unk_B1C;
    u16 unk_B1E;
    u8 unk_B20[0xD8];
    u8 unk_BF8[3];
    u8 unk_BFB;
    s32 unk_BFC[0x1A];
    u16 unk_C64;
    u16 unk_C66;
    s32 unk_C68[12];
    Menu *unk_C98;
} Battle;

typedef struct {
    s32 unk_00[0x298];
    Battle *unk_A60;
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

extern const u8 data_ov002_020f05e0[];
extern u8 data_ov002_020f109c[];
extern u8 data_ov002_020f10a8[];
extern s32 func_ov002_020d49a0(Unit *, s32);
extern s32 func_ov002_020c97b4(Battle *);
extern u16 func_ov002_020ddc08(s32);
extern s32 func_ov002_020d9fe0(void *, s32);
extern s32 func_ov002_020dbf40(u32);
extern u16 func_ov002_020dbd8c(s32);
extern void func_ov002_020c72ac(Battle *);
extern void func_ov002_020c93c8(Battle *);
extern void func_ov002_020e7004(void *, void *, s32);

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

static inline void Vec3_FromArray(Vec3 *v, const s32 *p) {
    v->x = p[0];
    v->y = p[1];
    v->z = p[2];
}

static inline void Camera_SetTarget(Camera *camera, const s32 *p) {
    Vec3_FromArray(&camera->unk_A8, p);
    camera->unk_CD = 0;
    camera->unk_74 = 0xFCC;
}

static inline s32 Random_Percent(Battle *battle) {
    u16 index = battle->unk_B1E % 100;

    u16 seed;

    battle->unk_B20[index]++;
    seed = battle->unk_B1E;
    return (u8) (seed % 51 + func_ov002_020ddc08(50));
}

void func_ov002_020c8c38(Battle *self) {
    s32 count = 0;
    s32 down;
    s32 chance;
    s32 k;
    Unit *target;
    u16 id;
    s32 index;
    s32 i;
    Unit *unit;
    s32 next;

    if (self->unk_C0 == 1) {
        func_ov002_020c7730(self, 1, 0, 0);
        func_ov002_020c7730(self, 0, 0, 0);
        data_020bcc00.unk_AE4 = 1;
        Battle_SetMode(self, 13, 0x40);
        return;
    }
    switch (self->unk_108) {
        case 0x30:
            for (i = 0; i < self->unk_26D; i++) {
                unit = self->unk_294[i].unk_10;
                if (unit != 0) {
                    if (Unit_HasFlag(unit, 0x20) == 1) {
                        count++;
                    } else if (unit->unk_11D != 0) {
                        target = self->unk_110[unit->unk_118 - 1];

                        if (target != 0 && Unit_HasFlag(target, 0x10) == 0) {
                            if (self->unk_294[i].unk_42 != 0) {
                                down = 0;
                                if (func_ov002_020c970c(self, 1, 0) == 0 &&
                                    Unit_HasFlag(self->unk_110[self->unk_271 - 1], 0x80) == 1) {
                                    down = 1;
                                }
                                if (down == 0) {
                                    func_ov002_020d49a0(unit, 1);
                                    unit->unk_11D = 0;
                                    self->unk_294[i].unk_42--;
                                }
                            } else {
                                count++;
                            }
                        }
                    } else if (self->unk_294[i].unk_42 == 0) {
                        count++;
                    }
                }
            }
            self->unk_26C = 100;
            if (func_ov002_020c97b4(self) == 0 && Battle_IsReady(self) == 1) {
                index = -1;
                for (k = 0; k < self->unk_26D; k++) {
                    if (Unit_HasFlag(self->unk_294[k].unk_10, 0x80) == 1) {
                        self->unk_294[k].unk_40 = 0;
                    } else if (self->unk_294[k].unk_40 != 0) {
                        index = k;
                        break;
                    }
                }

                if (index != -1) {
                    if (func_ov002_020c970c(self, 0, 0) == 0) {
                        id     = self->unk_294[index].unk_10->unk_CC->unk_74;
                        chance = Random_Percent(data_020bcc00.unk_A60);

                        if (chance >= 100 - (u8) (func_ov002_020d9fe0(self->unk_28, id) * 10)) {
                            self->unk_B6 = index;
                            Camera_SetMode(self->unk_30, 5);
                            if (func_ov002_020dbf40((u8) (self->unk_294[index].unk_40 - 1)) == 0) {
                                if (self->unk_294[index].unk_40 == 0x16) {
                                    self->unk_C66 = self->unk_294[index].unk_40;
                                } else {
                                    self->unk_C66 = func_ov002_020dbd8c(self->unk_294[index].unk_10->unk_1B4);
                                }
                            } else {
                                self->unk_C66 = self->unk_294[index].unk_40;
                            }
                            self->unk_C66--;
                            self->unk_294[index].unk_40 = 0;
                            self->unk_26F               = index;
                            self->unk_108               = 0x32;
                            return;
                        }
                    }
                    self->unk_294[index].unk_40 = 0;
                }
            }
            func_ov002_020c72ac(self);
            if (self->unk_BFB % 5 != 0) {
                return;
            }
            next = 0;
            if (count == self->unk_26D) {
                if (func_ov002_020cb020(self, 1, 0) == 1) {
                    if (func_ov002_020c9610(self, 1, 0) == 1) {
                        if (Battle_IsTargetDown(self) == 1) {
                            func_ov002_020c9a3c(self, self->unk_271);
                        }
                        next = 12;
                    } else {
                        func_ov002_020c994c(self);
                    }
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
            if (next == 0) {
                return;
            }
            for (i = 0; i < self->unk_26D; i++) {
                Unit *unit = self->unk_294[i].unk_10;

                if (Unit_HasFlag(unit, 0x20) == 1) {
                    func_ov002_020c9a3c(self, unit->unk_164);
                }
            }
            if (func_ov002_020ccfe8(self, 0) != 1) {
                return;
            }
            if (next != 2) {
                Battle_SetMode(self, 16, 0x48);
                self->unk_104 = next;
            } else {
                Battle_SetMode(self, next, data_ov002_020f05e0[(u8) next]);
            }
            return;
        case 0x32:
            func_ov002_020c93c8(self);
            self->unk_108 = 0x33;
            return;
        case 0x33:
            if (self->unk_FE > 4) {
                Vec3 pos;
                Model *model;

                self->unk_30->unk_154 = 4;
                model                 = self->unk_294[self->unk_26F].unk_10->unk_20;
                pos.x                 = model->unk_84.x;
                pos.y                 = model->unk_84.y;
                pos.z                 = model->unk_84.z;
                pos.x -= 5120.0f;
                pos.z += 5120.0f;
                Camera_SetTarget(self->unk_30, (s32 *) &pos);
                self->unk_30->unk_138 = 0x1200;
                func_ov002_020e7004(self->unk_40, self->unk_A4 != 1 ? data_ov002_020f109c : data_ov002_020f10a8, 2);
                Battle_SetMode(self, 5, 0x1B);
                self->unk_104 = 6;
                return;
            }
            self->unk_FE++;
            return;
    }
}
