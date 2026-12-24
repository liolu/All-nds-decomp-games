/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020c6e70 */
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

typedef unsigned long size_t;

extern "C" {
extern void *func_0204e330(size_t);
extern void func_ov002_020bed5c(void *);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

void operator delete(void *) throw(); /* func_0204e410 */

/* The menu seen through its virtual functions. */
struct MenuVirtual {
    virtual ~MenuVirtual();
};

struct Menu {
    void *vtable;
    u8 unk_04;
    u8 unk_05[3];
    s32 unk_08[9];
    u8 unk_2C;
    u8 unk_2D;
    u8 unk_2E[0x34];
    u8 unk_62[10];

    Menu() {
        func_ov002_020bed5c(this);
    }
    ~Menu();
};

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

extern "C" {

extern void func_ov002_020beeec(Menu *, s32, s32);
extern void func_ov002_020beff4(Menu *, s32);
extern void func_ov002_020cff34(Unit *, u8);
extern void func_ov002_020d98d4(s32, s32);
extern s32 func_ov002_020de388(Vec3 *, Vec3 *, s32);
extern void func_ov002_020e8db4(Panel *);
extern Game data_020bcc00;

static inline void Battle_SetMode(Battle *self, s32 mode, s32 step) {
    self->unk_104 = self->unk_100;
    self->unk_100 = mode;
    self->unk_108 = step;
    self->unk_FE  = 0;
}

static inline void Battle_SetStep(Battle *self, s32 step) {
    self->unk_108 = step;
    self->unk_FE  = 0;
}

static inline void Gauge_SetValue(Gauge *gauge, s32 value) {
    gauge->unk_34 = value;
    gauge->unk_38 = 0;
}

static inline void Battle_CloseMenu(Battle *self) {
    if (self->unk_C98 != 0) {
        delete(MenuVirtual *) self->unk_C98;
        self->unk_C98 = 0;
    }
}

void func_ov002_020c6e70(Battle *self) {
    Unit *unit;
    u8 index;
    s32 i;

    switch (self->unk_108) {
        case 11:
            self->unk_C98 = new Menu;
            func_ov002_020beeec(self->unk_C98, self->unk_A8, self->unk_B14);
            func_ov002_020d98d4(data_020bcc00.unk_A60->unk_28, 0x10);
            Battle_SetStep(self, 12);
            break;
        case 12:
            func_ov002_020beff4(self->unk_C98, 0);
            if (self->unk_C98->unk_04 == 1) {
                if (self->unk_C98->unk_2C == 0) {
                    self->unk_108 = 14;
                } else {
                    index = self->unk_C98->unk_62[self->unk_C98->unk_2D];
                    if (index >= self->unk_26E) {
                        index = self->unk_26E - 1;
                    }
                    self->unk_271        = self->unk_514[index].unk_04;
                    unit                 = self->unk_110[self->unk_271 - 1];
                    self->unk_40->unk_3C = unit->unk_CC->unk_14;
                    Gauge_SetValue(self->unk_40, -1);
                    Gauge_SetValue(self->unk_40, unit->unk_CC->unk_18 - 1);
                    if (self->unk_A8 == 4 || self->unk_A8 == 2) {
                        self->unk_294[0].unk_34 =
                            func_ov002_020de388(&self->unk_294[0].unk_10->unk_20->unk_84, &unit->unk_20->unk_84, 1);
                        self->unk_294[0].unk_10->unk_110 = self->unk_294[0].unk_34;
                        self->unk_294[0].unk_10->unk_11A = 0;
                    }
                    self->unk_271 = self->unk_C98->unk_2C;
                    func_ov002_020cff34(self->unk_294[0].unk_10, self->unk_271);
                    self->unk_30->unk_D3  = self->unk_271;
                    self->unk_5C->unk_270 = self->unk_271;
                    for (i = 0; i < self->unk_26E; i++) {
                        if (self->unk_271 == self->unk_514[i].unk_04) {
                            self->unk_270 = i;
                            break;
                        }
                    }
                    self->unk_108 = 13;
                }
            }
            self->unk_FE++;
            break;
        case 13:
            Battle_CloseMenu(self);
            if (self->unk_A8 == 2 || self->unk_A8 == 3) {
                Battle_SetMode(self, 6, 0x30);
            } else {
                Battle_SetMode(self, 3, 0x11);
                self->unk_4C->unk_1C = 2;
            }
            func_ov002_020e8db4(self->unk_5C);
            break;
        case 14:
            Battle_CloseMenu(self);
            Battle_SetMode(self, 12, 0x3A);
            break;
    }
}
}
