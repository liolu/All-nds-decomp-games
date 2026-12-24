/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020c4cc0 */
#include "m2c.h"

typedef struct {
    s32 unk_00[0x19];
    s16 unk_64;
    u16 unk_66;
    s32 unk_68[0x27];
    u8 unk_104;
    u8 unk_105;
    s16 unk_106[5];
    u8 unk_110;
    u8 unk_111;
} Stat;

typedef unsigned long size_t;

extern "C" void *func_0204e330(size_t);

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

void operator delete(void *) throw(); /* func_0204e410 */

struct Unit;

typedef struct {
    s32 unk_00[7];
    void (*destroy)(Unit *, s32);
} UnitVt;

extern "C" {
extern int data_0209f6b4[];
extern int data_ov002_020f35cc[];
extern int data_ov002_020f360c[];
extern int data_ov002_020f396c[];
extern int data_ov002_020f39ac[];
extern void func_ov002_020eae68(void *);
extern void func_ov002_020eb61c(void *);
}

struct Sprite {
    void *vtable;
    s32 unk_04[8];

    Sprite() {
        func_ov002_020eae68(this);
    }
    ~Sprite();
};

struct Listener {
    void *vtable;

    Listener() {
        vtable = data_0209f6b4;
    }
    ~Listener();
};

struct Actor : public Sprite, public Listener {
    s32 unk_28[0x20];
    s32 unk_A8;
    s32 unk_AC;
    s32 unk_B0;
    s32 unk_B4;
    s32 unk_B8;
    u8 unk_BC;
    u8 unk_BD;
    u8 unk_BE;
    u8 unk_BF;
    s32 unk_C0;
    u8 unk_C4;
    u8 unk_C5;
    u8 unk_C6;
    u8 unk_C7;
    u8 unk_C8;
    u8 unk_C9;
    u8 unk_CA;
    u8 unk_CB;
    s32 unk_CC;

    Actor() {
        Sprite::vtable   = data_ov002_020f35cc;
        Listener::vtable = data_ov002_020f360c;
        unk_A8           = 0;
        unk_B0           = 0;
        unk_B4           = 0;
        unk_B8           = 0;
        unk_BD           = 1;
        unk_BE           = 0;
        unk_BF           = 0;
        unk_C0           = 0;
        unk_C4           = 0;
        unk_C5           = 0;
        unk_C6           = 0;
        unk_C7           = 0;
        unk_C8           = 0;
        unk_CA           = 0;
        unk_CB           = 0;
    }
    ~Actor();
};

struct Status {
    s32 unk_00[5];
};

struct Vec4 {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
};

struct Unit : public Actor {
    Vec4 unk_D0;
    s32 unk_E0[0xE];
    u8 unk_118;
    u8 unk_119[4];
    u8 unk_11D;
    s32 unk_120[2];
    u32 unk_128;
    s32 unk_12C[0x10];
    u16 unk_16C;
    u16 unk_16E;
    s32 unk_170[0x15];
    Status unk_1C4;

    Unit() {
        Sprite::vtable   = data_ov002_020f396c;
        Listener::vtable = data_ov002_020f39ac;
        unk_D0.x = unk_D0.y = unk_D0.z = unk_D0.w = 0;
        func_ov002_020eb61c(&unk_1C4);
    }
    ~Unit();
};

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u8 unk_04;
    u8 unk_05[3];
    Stat *unk_08;
    void *unk_0C;
    Unit *unk_10;
    s32 unk_14[9];
    u16 unk_38;
    s32 unk_3C;
    u8 unk_40;
    u8 unk_41;
    u8 unk_42;
    s32 unk_44[15];
} Slot;

typedef struct {
    s32 unk_00[10];
    void *unk_28;
    s32 unk_2C[6];
    void *unk_44;
    s32 unk_48[3];
    void *unk_54;
    s32 unk_58[0x2E];
    Unit *unk_110[0x46];
    u8 unk_228[0x45];
    u8 unk_26D;
    u8 unk_26E;
    u8 unk_26F;
    u8 unk_270;
    u8 unk_271;
    s32 unk_274[8];
    Slot unk_294[5];
    Slot unk_514[12];
    void *unk_B14;
    s32 unk_B18[0x54];
    u16 unk_C68[8];
    void *unk_C78[4];
    void *unk_C88[4];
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
    s16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0A;
} Keys;

extern "C" {

extern void func_0204ffe4(void *, Unit *);
extern void func_ov002_020cf638(Unit *, u8, void *, Stat *, u8);
extern void func_ov002_020cff34(Unit *, u8);
extern void *func_ov002_020d93d0(void *, s32, u16, u8, s32);
extern void *data_020b8260;
extern Game data_020bcc00;
extern const u8 data_ov002_020f0580[][2];

static inline u8 Stat_GetLevel(Stat *stat) {
    if (stat->unk_105 == 0) {
        return 0;
    }
    return stat->unk_105 - 1;
}

static inline s32 Scene_IsReplay(Scene *scene) {
    s32 result = 0;

    if (scene->unk_A4 == 2 || scene->unk_A4 == 4) {
        result = 1;
    }
    return result;
}

static inline u8 Battle_AllocId(Battle *self, s32 kind) {
    u8 end;
    u8 id;

    if (kind >= 9) {
        return 0;
    }
    end = data_ov002_020f0580[kind][1];
    id  = data_ov002_020f0580[kind][0];
    for (; id < end; id++) {
        if (self->unk_228[id] == 0) {
            break;
        }
    }
    if (id == end) {
        id = 0;
    } else {
        self->unk_228[id] = 1;
    }
    return id;
}

static inline void Unit_AddExp(Unit *unit, s32 exp) {
    if (unit->unk_128 + exp >= 999999) {
        unit->unk_128 = 999999;
    } else {
        unit->unk_128 = unit->unk_128 + exp;
    }
}

Unit *func_ov002_020c4cc0(Battle *self, s32 kind, Slot *slot, s32 active, u8 arg4) {
    u8 level;
    Unit *unit;
    u8 id;

    id                    = Battle_AllocId(self, kind);
    unit                  = new Unit;
    slot->unk_10          = unit;
    slot->unk_04          = id;
    self->unk_110[id - 1] = unit;
    level                 = Stat_GetLevel(slot->unk_08);
    if (slot->unk_0C == NULL) {
        slot->unk_0C = func_ov002_020d93d0(self->unk_28, 0, slot->unk_00, level, Scene_IsReplay(data_020bcc00.unk_A60));
    }
    func_ov002_020cf638(unit, slot->unk_04, slot->unk_0C, slot->unk_08, arg4);
    if (active == 1) {
        func_ov002_020cff34(unit, self->unk_271);
    }
    Unit_AddExp(unit, slot->unk_3C);
    func_0204ffe4(data_020b8260, unit);
    return unit;
}
}
