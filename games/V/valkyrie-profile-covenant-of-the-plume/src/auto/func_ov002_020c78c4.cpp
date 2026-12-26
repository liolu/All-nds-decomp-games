/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int x;
    int y;
    int z;
} Vec3;

typedef struct {
    int v[3];
} Pos;

typedef struct {
    int a;
    int b;
    int c;
} Raw;

typedef struct {
    int unk_00[0x21];
    Vec3 pos; /* 0x84 */
} Model;

typedef struct {
    int unk_00[0x19];
    s16 unk_64;
    u16 flags; /* 0x66 */
} Stat;

typedef struct {
    int unk_00[8];
    Model *model; /* 0x20 */
    int unk_24[0x64];
    u8 unk_1B4;
} Unit;

typedef struct {
    u16 id;
    u16 unk_02;
    u8 index;
    u8 unk_05[3];
    Stat *stat; /* 0x08 */
    int unk_0C;
    Unit *unit; /* 0x10 */
    int unk_14[11];
    u8 item; /* 0x40 */
    u8 unk_41[0x3F];
} Slot;

typedef struct {
    int unk_00[0x1D];
    int angle; /* 0x74 */
    int unk_78[12];
    Vec3 target; /* 0xA8 */
    int unk_B4[6];
    u8 unk_CC;
    u8 unk_CD;
    int unk_D0[0x1A];
    int unk_138;
    int unk_13C[6];
    int unk_154;
    int unk_158;
} Camera;

typedef struct {
    u8 unk_00[0x154];
    u8 items[4]; /* 0x154 */
    u8 unk_158[0x904];
    u8 ready; /* 0xA5C */
} Menu;

typedef struct {
    u8 unk_00[0x264];
    u8 enabled[4]; /* 0x264 */
} Gauge;

typedef struct {
    int unk_00[7];
    u8 state; /* 0x1C */
} Cursor;

typedef struct {
    int unk_00[12];
    Camera *camera; /* 0x30 */
    int unk_34[3];
    Menu *menu;   /* 0x40 */
    Gauge *gauge; /* 0x44 */
    int unk_48;
    Cursor *cursor; /* 0x4C */
    void *unk_50;
    void *sounds; /* 0x54 */
    int unk_58[0x13];
    int mode;   /* 0xA4 */
    int result; /* 0xA8 */
    u8 unk_AC[0x52];
    u16 timer;   /* 0xFE */
    int state;   /* 0x100 */
    int previous; /* 0x104 */
    int step;    /* 0x108 */
    u8 unk_10C[0x15C];
    u16 unk_268;
    u8 unk_26A[2];
    u8 unk_26C;
    u8 allyCount;  /* 0x26D */
    u8 enemyCount; /* 0x26E */
    u8 selected;   /* 0x26F */
    u8 unk_270[0x24];
    Slot allies[5]; /* 0x294 */
    u8 unk_514[0x609];
    u8 unk_B1D;
    u8 unk_B1E[0xCD];
    u8 unk_BEB;
    u8 unk_BEC;
    u8 unk_BED;
    u8 unk_BEE;
    u8 unk_BEF[0x77];
    u16 itemId;     /* 0xC66 */
    u16 buttons[8]; /* 0xC68 */
} Battle;

typedef struct {
    int unk_00[0x298];
    Battle *battle; /* 0xA60 */
} Game;

typedef struct {
    u16 unk_00;
    u16 unk_02;
} Keys;

extern "C" {
extern Game data_020bcc00;
extern Keys data_020bd600;
extern u16 data_020bd606;
extern u8 data_ov002_020f109c[];
extern u8 data_ov002_020f10a8[];

void func_ov002_020df41c(void *arg0);
void func_ov002_020e4704(Menu *menu, int state, int arg2);
int func_ov002_020e4734(Menu *menu);
u8 func_ov002_020e6df0(Menu *menu);
void func_ov002_020e7004(Menu *menu, void *arg1, int arg2);
void func_ov002_020c7730(Battle *self, int side, int arg2, int arg3);
void func_ov002_020e9fbc(void *sounds, int arg1, int arg2);
int func_ov002_020dbf40(u8 arg0);
u16 func_ov002_020dbd8c(int arg0);
int func_ov002_020c5b20(Battle *self, int arg1);
void func_ov002_020c93c8(Battle *self);

static inline void Battle_SetMode(Battle *self, int state, int step) {
    self->previous = self->state;
    self->state    = state;
    self->step     = step;
    self->timer    = 0;
}

static inline void Battle_SetStep(Battle *self, int step) {
    self->step  = step;
    self->timer = 0;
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

static inline void Camera_SetTarget(Camera *camera, const int *v) {
    camera->target.x = v[0];
    camera->target.y = v[1];
    camera->target.z = v[2];
    camera->unk_CD   = 0;
    camera->angle    = 0xFCC;
}

static inline void Set3(int *v, int x, int y, int z) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

static inline void Vec3_Set(Vec3 *v, int x, int y, int z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

void func_ov002_020c78c4(Battle *self) {
    int i;
    s32 j;
    int pressed;
    const u16 *trigger;
    u16 keys;
    switch (self->step) {
        case 18:
            func_ov002_020df41c(self->unk_50);
            func_ov002_020e4704(self->menu, 5, 0);
            self->menu->ready = 0;
            for (i = 0; i < 4; i++) {
                if (self->allies[i].stat != 0 && (self->allies[i].stat->flags & 1)) {
                    self->allies[i].item = 0;
                }
                self->menu->items[i]    = self->allies[i].item;
                self->gauge->enabled[i] = self->allies[i].item != 0 ? 1 : 0;
            }
            func_ov002_020c7730(self, 1, 0, 0);
            func_ov002_020c7730(self, 0, 0, 0);
            func_ov002_020e9fbc(self->sounds, 5, 13);
            Battle_SetStep(self, 19);
            break;
        case 19:
            if (self->timer >= 0x18 && self->menu->ready != 0) {
                data_020bcc00.battle->cursor->state = 3;
                self->timer                         = 0;
                self->step                          = 20;
            } else {
                self->timer++;
            }
            break;
        case 20:
            if (self->timer >= 4) {
                trigger = &data_020bd606;
                keys    = *trigger;

                for (j = 0; j < self->allyCount; j++) {
                    if (self->allies[j].item != 0 && (keys & self->buttons[j])) {
                        if (func_ov002_020dbf40(self->allies[j].item - 1) == 0) {
                            if (self->allies[j].item == 0x16) {
                                self->itemId = self->allies[j].item;
                            } else {
                                self->itemId = func_ov002_020dbd8c(self->allies[j].unit->unk_1B4);
                            }
                        } else {
                            self->itemId = self->allies[j].item;
                        }
                        self->itemId--;
                        self->allies[j].item                = 0;
                        self->selected                      = j;
                        data_020bcc00.battle->cursor->state = 0;
                        func_ov002_020e4704(self->menu, 6, 1);
                        self->step = 24;
                        break;
                    }
                }
                pressed = 0;
                if ((*trigger | data_020bd600.unk_02) & 0xF0) {
                    pressed = 1;
                }
                if (func_ov002_020e4734(self->menu) == 1 || pressed == 1) {
                    func_ov002_020e9fbc(self->sounds, 1, 0);
                    func_ov002_020e4704(self->menu, 6, pressed);
                    func_ov002_020c7730(self, 1, 1, 1);
                    func_ov002_020c7730(self, 0, 1, 1);
                    data_020bcc00.battle->cursor->state = 0;
                    self->step                          = 22;
                }
                self->unk_26C = func_ov002_020e6df0(self->menu);
            } else {
                self->timer++;
            }
            break;
        case 22:
            if (func_ov002_020e4734(self->menu) == 1) {
                func_ov002_020e7004(self->menu, self->mode != 1 ? data_ov002_020f109c : data_ov002_020f10a8, 2);
                func_ov002_020c5b20(self, 0);
                Battle_EndTurn(self);
                Battle_SetStep(self, 23);
            }
            break;
        case 23:
            if (self->timer > 8) {
                int state;
                Camera *camera = self->camera;

                camera->unk_154 = camera->unk_158;
                camera->unk_158 = 0;
                if (self->result == 1 || self->result == 4) {
                    state = 1;
                } else {
                    state = 2;
                }
                func_ov002_020e4704(data_020bcc00.battle->menu, state, 0);
                Battle_SetMode(self, 3, 17);
            } else {
                self->timer++;
            }
            break;
        case 24:
            func_ov002_020c93c8(self);
            self->step = 26;
            break;
        case 26:
            if (self->timer > 4) {
                int pos[3];
                Model *model;

                self->camera->unk_154 = 4;
                model                 = self->allies[self->selected].unit->model;
                *(Vec3 *) pos         = model->pos;
                pos[0]                = (int) ((f32) pos[0] - 5120.0f);
                {
                    f32 z = (f32) pos[2];
                    z += 5120.0f;
                    pos[2] = (int) z;
                }
                Camera_SetTarget(self->camera, pos);
                self->camera->unk_138 = 0x1200;
                func_ov002_020e7004(self->menu, self->mode != 1 ? data_ov002_020f109c : data_ov002_020f10a8, 2);
                Battle_SetMode(self, 5, 27);
                self->previous = 3;
            } else {
                self->timer++;
            }
            break;
    }
}
}
