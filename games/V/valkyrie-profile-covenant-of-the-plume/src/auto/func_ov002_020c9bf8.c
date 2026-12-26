/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int x;
    int y;
    int z;
} Vec3;

typedef struct {
    int unk_00[0x21];
    Vec3 pos; /* 0x84 */
} Model;

typedef struct Stat Stat;

typedef struct Unit {
    int unk_00[8];
    Model *model; /* 0x20 */
    int unk_24[0x2A];
    Stat *stat; /* 0xCC */
    int unk_D0[0x10];
    int direction; /* 0x110 */
    int state;
    u8 unk_118[2];
    u8 slot; /* 0x11A */
    u8 unk_11B[0x51];
    u16 unk_16C;
    u16 unk_16E;
    u8 unk_170[0xB];
    u8 unk_17B;
    u8 unk_17C[0x4C];
    u16 unk_1C8;
} Unit;

typedef struct {
    u8 unk_00[4];
    u8 index; /* 0x04 */
    u8 unk_05[0xB];
    Unit *unit; /* 0x10 */
    int unk_14[8];
    int direction; /* 0x34 */
    u8 unk_38[0x1B];
    u8 active; /* 0x53 */
    u8 unk_54[0x2C];
} Slot;

typedef struct {
    int unk_00[5];
    u8 unk_14;
} Camera;

typedef struct {
    int unk_00[6];
    int mode; /* 0x18 */
} Menu;

typedef struct {
    int unk_00[12];
    Camera *camera; /* 0x30 */
    int unk_34[3];
    Menu *menu; /* 0x40 */
    int unk_44[6];
    void *panel; /* 0x5C */
    int unk_60[0x11];
    int mode;   /* 0xA4 */
    int result; /* 0xA8 */
    u8 unk_AC[0xF];
    u8 unk_BB;
    u8 unk_BC[0x42];
    u16 timer;    /* 0xFE */
    int state;    /* 0x100 */
    int previous; /* 0x104 */
    int step;     /* 0x108 */
    u8 unk_10C[0x156];
    u8 unk_262[4];
    u8 unk_266[2];
    u16 unk_268;
    u8 unk_26A[2];
    u8 unk_26C;
    u8 allyCount;  /* 0x26D */
    u8 enemyCount; /* 0x26E */
    u8 unk_26F[0x25];
    Slot allies[5];   /* 0x294 */
    Slot enemies[12]; /* 0x514 */
    u8 unk_B14[9];
    u8 unk_B1D;
    u8 unk_B1E[0xCD];
    u8 unk_BEB;
    u8 unk_BEC;
    u8 unk_BED;
    u8 unk_BEE;
} Battle;

typedef struct {
    int unk_00[0x298];
    Battle *battle; /* 0xA60 */
} Game;

extern Game data_020bcc00;
extern Battle *data_020bd660;
extern const u8 data_ov002_020f05e0[];
extern u8 data_ov002_020f109c[];
extern u8 data_ov002_020f10a8[];

void func_ov002_020e4704(Menu *menu, int state, int arg2);
int func_ov002_020e4734(Menu *menu);
void func_ov002_020e7004(Menu *menu, void *arg1, int arg2);
int func_ov002_020e6fd4(Menu *menu);
void func_ov002_020e70e8(Menu *menu);
int func_ov002_020c970c(Battle *self, int arg1, int arg2);
void func_ov002_020c6d90(Battle *self, int arg1);
int func_ov002_020de388(const Vec3 *from, const Vec3 *to, int arg2);
void func_ov002_020cff34(Unit *self, u8 index);
void func_ov002_020e8e18(void *panel);
int func_ov002_020eb7d4(u16 flags, Stat *stat);
void func_ov002_020cc638(Battle *self);
void func_ov002_020d87a8(Camera *camera);
void *func_02010194(void *dst, const void *src, u32 size);

static inline int Unit_TestFlag(Unit *self, int flag) {
    return (self->unk_16C & flag) ? 1 : 0;
}

static inline void Battle_SetMode(Battle *self, int state, int step) {
    self->previous = self->state;
    self->state    = state;
    self->step     = step;
    self->timer    = 0;
}

static inline void Battle_EndTurn(Battle *self) {
    if (self->unk_BED == 0 && self->state != 5) {
        if (self->unk_BEB == 0) {
            if (self->unk_268 != 0) {
                self->unk_BEB = 0x3C;
            }
        }
        self->unk_BEE = 0;
        self->unk_B1D = 0;
    }
}

static inline void Battle_ChangeState(Battle *self, int state) {
    Battle_SetMode(self, state, data_ov002_020f05e0[(u8) state]);
}

static inline void Battle_Finish(Battle *self) {
    if (self->unk_BB == 0) {
        int state = 9;

        if (self->result == 4) {
            if (func_ov002_020c970c(self, 0, 0) == 1 || self->unk_BB != 0) {
                state = 10;
            }
        }
        Battle_ChangeState(self, state);
        func_ov002_020c6d90(self, 0);
    } else {
        Battle_SetMode(self, 10, 0x52);
    }
}

static inline int Battle_GetEnemyCount(const Battle *self) {
    return self->enemyCount;
}

void func_ov002_020c9bf8(Battle *self) {
    int i;

    switch (self->step) {
        case 0x3A:
            Battle_EndTurn(self);
            func_ov002_020e4704(self->menu, 11, 1);
            self->step = 0x3B;
        case 0x3B:
            if (func_ov002_020e4734(self->menu) != 1) {
                return;
            }
            self->unk_26C = 0;
            if (self->result == 2) {
                self->unk_26C = 100;
            }
            if (self->result == 2 || self->result == 4) {
                Battle_Finish(self);
                return;
            }
            if (func_ov002_020c970c(self, 0, 0) == 1) {
                if (self->result == 1) {
                    Battle_SetMode(self, 10, 0x52);
                    return;
                } else {
                    Battle_SetMode(self, 9, 0x57);
                }
                return;
            }
            self->result = (u8) self->result + 1;
            if (self->mode == 1) {
                self->mode = 3;
            } else {
                self->mode = 1;
                func_ov002_020e70e8(self->menu);
            }
            self->menu->mode = self->mode;
            func_ov002_020e7004(self->menu, self->mode != 1 ? data_ov002_020f109c : data_ov002_020f10a8, 2);
            self->timer = 0;
            self->step  = 0x3C;
            break;
        case 0x3C:
            if (func_ov002_020e6fd4(data_020bcc00.battle->menu) == 0) {
                self->step = 0x3D;
            } else {
                self->timer++;
            }
            break;
        case 0x3D: {
            u8 count;
            u8 swap;
            Battle **battle;

            for (i = 0; i < 4; i++) {
                Slot slot;

                func_02010194(&slot, &self->allies[i], sizeof(Slot));
                func_02010194(&self->allies[i], &self->enemies[i], sizeof(Slot));
                func_02010194(&self->enemies[i], &slot, sizeof(Slot));
            }
            for (i = 0; i < 4; i++) {
                self->unk_262[i] = 0;
            }
            swap             = self->allyCount;
            self->allyCount  = self->enemyCount;
            self->enemyCount = swap;
            for (i = 0; i < self->allyCount; i++) {
                Unit *unit = self->allies[i].unit;

                self->allies[i].direction = func_ov002_020de388(&self->enemies[0].unit->model->pos, &unit->model->pos, 0);
                self->allies[i].active    = 1;
                func_ov002_020cff34(unit, self->enemies[0].index);
                unit->direction = self->allies[i].direction;
                unit->slot      = i;
                unit->unk_17B   = 1;
            }
            for (i = 0; i < self->enemyCount; i++) {
                self->enemies[i].unit->unk_17B = 0;
            }
            func_ov002_020e8e18(self->panel);
            battle = &data_020bd660;
            {
                Battle *field = *battle;
                u8 k;

                count = 0;
                for (k = 0; k < Battle_GetEnemyCount(field); k++) {
                    if (Unit_TestFlag(field->enemies[k].unit, 0x80) == 0) {
                        u8 active = 1;

                        if (field->result == 2 || field->result == 4) {
                            active = field->enemies[k].active;
                        }
                        if (active == 1) {
                            count++;
                        }
                    }
                }
            }
            if (func_ov002_020eb7d4(self->allies[0].unit->unk_1C8, self->allies[0].unit->stat) == 1 && count != 0) {
                int state;

                func_ov002_020cc638(self);
                func_ov002_020d87a8(self->camera);
                if (self->result == 1 || self->result == 4) {
                    state = 1;
                } else {
                    state = 2;
                }
                func_ov002_020e4704((*battle)->menu, state, 1);
                func_ov002_020c6d90(self, 1);
                Battle_SetMode(self, 2, 11);
                return;
            }
            self->camera->unk_14 |= 1;
            Battle_Finish(self);
            break;
        }
    }
}
