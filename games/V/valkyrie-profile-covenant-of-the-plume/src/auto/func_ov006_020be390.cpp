/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {

typedef struct {
    u8 x;
    u8 y;
} Pos8;

typedef struct {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ s32 state;
    /* 0x1C */ s32 step;
} Task;

typedef struct {
    /* 0x000 */ Task task;
    /* 0x020 */ u8 unk_020[0xEC];
    /* 0x10C */ s32 item;
    /* 0x110 */ s32 skill;
    /* 0x114 */ s32 effect;
    /* 0x118 */ s32 unk_118;
    /* 0x11C */ s32 shape;
    /* 0x120 */ u8 unk_120[2];
    /* 0x122 */ u8 unitId;
    /* 0x123 */ u8 unk_123[0x19];
    /* 0x13C */ u8 closed;
} Event;

typedef struct {
    /* 0x00 */ u8 unk_00[0x4C];
    /* 0x4C */ s32 zoom;
    /* 0x50 */ u8 unk_50[0x38];
    /* 0x88 */ u8 unitId;
    /* 0x89 */ s8 mode;
    /* 0x8A */ u8 busy;
} Camera;

typedef struct {
    /* 0x00 */ u8 unk_00[0x66];
    /* 0x66 */ u8 unitId;
    /* 0x67 */ s8 mode;
    /* 0x68 */ u8 busy;
    /* 0x69 */ u8 visible;
    /* 0x6A */ u8 unk_6A;
    /* 0x6B */ u8 kind;
} Cursor;

typedef struct {
    u8 dir;
    u8 cost;
} Move;

typedef struct {
    /* 0x000 */ Task task;
    /* 0x020 */ u8 unk_020[0x314];
    /* 0x334 */ Move *moves;
    /* 0x338 */ u8 area[4];
    /* 0x33C */ s32 moveCount;
    /* 0x340 */ Pos8 *cells;
    /* 0x344 */ s32 cellCount;
    /* 0x348 */ u8 unk_348[6];
    /* 0x34E */ u8 kind;
    /* 0x34F */ u8 mode;
    /* 0x350 */ u8 unk_350;
    /* 0x351 */ u8 busy;
} Range;

typedef struct {
    /* 0x00 */ Task task;
    /* 0x20 */ u8 unk_20[0x10];
    /* 0x30 */ s32 choice;
} Menu;

typedef struct {
    /* 0x00 */ Task task;
    /* 0x20 */ u8 unk_20[0x54];
    /* 0x74 */ s32 item;
    /* 0x78 */ u8 unk_78[8];
    /* 0x80 */ s32 choice;
    /* 0x84 */ u8 unk_84[8];
    /* 0x8C */ s32 answer;
} Dialog;

typedef struct {
    /* 0x00 */ u8 unk_00[0x78];
    /* 0x78 */ s32 kind;
    /* 0x7C */ u8 unk_7C[7];
    /* 0x83 */ u8 dirty;
    /* 0x84 */ u8 unk_84[4];
    /* 0x88 */ u8 visible;
    /* 0x89 */ u8 closing;
} Panel;

typedef struct {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Panel *panel;
} Hud;

typedef struct {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ u8 unk_1C[0x18];
    /* 0x34 */ s32 unk_34;
} Window;

typedef struct {
    /* 0x000 */ u8 unk_000[0x66];
    /* 0x066 */ u16 state;
    /* 0x068 */ u8 unk_068[0xE];
    /* 0x076 */ u16 weapon;
    /* 0x078 */ u8 unk_078[0x74];
    /* 0x0EC */ u8 ap;
    /* 0x0ED */ u8 unk_0ED[0x28];
    /* 0x115 */ u8 dir;
} Stat;

typedef struct {
    /* 0x00 */ u8 unk_00[0x64];
    /* 0x64 */ Pos8 *cells;
    /* 0x68 */ s32 cellCount;
    /* 0x6C */ u8 unk_6C[0x44];
    /* 0xB0 */ s32 dir;
    /* 0xB4 */ u8 unk_B4[4];
    /* 0xB8 */ s32 state;
    /* 0xBC */ s32 step;
    /* 0xC0 */ u8 unk_C0[0x20];
    /* 0xE0 */ u8 x;
    /* 0xE1 */ u8 y;
    /* 0xE2 */ u8 unk_E2;
    /* 0xE3 */ u8 unk_E3;
    /* 0xE4 */ u8 unk_E4[5];
    /* 0xE9 */ u8 unk_E9;
} Unit;

typedef struct {
    /* 0x00 */ u8 unk_00[6];
    /* 0x06 */ u8 id;
    /* 0x07 */ u8 unk_07[9];
} Target;

typedef struct {
    u8 id;
    u8 unk_1[7];
} Victim;

class Banner {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void Close(int arg);
};

typedef struct Btl Btl;

typedef struct {
    /* 0x000 */ u8 unk_000[0x14];
    /* 0x014 */ Task *intro;
    /* 0x018 */ u8 unk_018[4];
    /* 0x01C */ s32 resource;
    /* 0x020 */ Event *event;
    /* 0x024 */ u8 unk_024[4];
    /* 0x028 */ Camera *camera;
    /* 0x02C */ Cursor *cursor;
    /* 0x030 */ u8 unk_030[4];
    /* 0x034 */ Range *range;
    /* 0x038 */ Banner *banner;
    /* 0x03C */ Unit *units[24];
    /* 0x09C */ u8 unk_09C[0x24];
    /* 0x0C0 */ Menu *menu;
    /* 0x0C4 */ Dialog *dialog;
    /* 0x0C8 */ u8 unk_0C8[4];
    /* 0x0CC */ Hud *hud;
    /* 0x0D0 */ u8 unk_0D0[4];
    /* 0x0D4 */ Window *unk_0D4;
    /* 0x0D8 */ Window *unk_0D8;
    /* 0x0DC */ Window *unk_0DC;
    /* 0x0E0 */ u8 unk_0E0[0x5C];
    /* 0x13C */ s32 width;
    /* 0x140 */ s32 height;
    /* 0x144 */ u8 *map;
    /* 0x148 */ Move *moves;
    /* 0x14C */ u8 area[4];
    /* 0x150 */ s32 moveCount;
    /* 0x154 */ u8 unk_154[0x2C];
    /* 0x180 */ Target targets[16];
    /* 0x280 */ s32 targetIndex;
    /* 0x284 */ s32 targetCount;
    /* 0x288 */ u8 targetId;
    /* 0x289 */ u8 unk_289[0x83];
    /* 0x30C */ s32 unk_30C;
    /* 0x310 */ Pos8 goal;
    /* 0x312 */ u8 unk_312;
    /* 0x313 */ u8 unk_313[0x11];
    /* 0x324 */ s32 unk_324;
    /* 0x328 */ u8 unk_328[2];
    /* 0x32A */ Victim victims[4];
    /* 0x34A */ u8 unk_34A[2];
    /* 0x34C */ s32 victimCount;
    /* 0x350 */ Pos8 heals[4];
    /* 0x358 */ Pos8 pos;
    /* 0x35A */ u8 unk_35A[2];
    /* 0x35C */ u8 playerId;
    /* 0x35D */ u8 unk_35D[7];
    /* 0x364 */ Stat *playerStat;
    /* 0x368 */ u8 unk_368[0xC];
    /* 0x374 */ Pos8 playerPos;
    /* 0x376 */ u8 unitId;
    /* 0x377 */ u8 unk_377;
    /* 0x378 */ Unit *unit;
    /* 0x37C */ Stat *stat;
    /* 0x380 */ s32 unk_380;
    /* 0x384 */ s32 unk_384;
    /* 0x388 */ s32 unitDir;
    /* 0x38C */ Pos8 unitPos;
    /* 0x38E */ u8 unk_38E[2];
    /* 0x390 */ s32 moveDir;
    /* 0x394 */ Pos8 movePos;
    /* 0x396 */ u8 unk_396;
    /* 0x397 */ u8 unk_397;
    /* 0x398 */ Pos8 nextPos;
    /* 0x39A */ u8 unk_39A[2];
    /* 0x39C */ s32 nextDir;
    /* 0x3A0 */ s32 posDir;
    /* 0x3A4 */ u8 order[0x1C];
    /* 0x3C0 */ s32 orderIndex;
    /* 0x3C4 */ s32 turn;
    /* 0x3C8 */ u8 unk_3C8[8];
    /* 0x3D0 */ s32 delay;
    /* 0x3D4 */ s32 healIndex;
    /* 0x3D8 */ s32 zoom;
    /* 0x3DC */ s32 item;
    /* 0x3E0 */ s32 skill;
    /* 0x3E4 */ s32 effect;
    /* 0x3E8 */ u8 unk_3E8[0x28];
    /* 0x410 */ u16 held;
    /* 0x412 */ u16 pressed;
    /* 0x414 */ u16 released;
    /* 0x416 */ u16 repeated;
    /* 0x418 */ u8 unk_418[6];
    /* 0x41E */ u8 state;
    /* 0x41F */ u8 next;
    /* 0x420 */ u8 unk_420[4];
    /* 0x424 */ u8 track;
    /* 0x425 */ u8 unk_425;
    /* 0x426 */ u8 unk_426;
    /* 0x427 */ u8 unk_427;
    /* 0x428 */ u8 unk_428[2];
    /* 0x42A */ u8 healCount;
    /* 0x42B */ u8 unk_42B;
    /* 0x42C */ u8 unk_42C;
    /* 0x42D */ u8 savedAp;
    /* 0x42E */ u8 unk_42E[3];
    /* 0x431 */ u8 unk_431;
    /* 0x432 */ u8 unk_432;
    /* 0x433 */ u8 shape;
    /* 0x434 */ u8 radius;
    /* 0x435 */ u8 unk_435;
    /* 0x436 */ u8 unk_436;
    /* 0x437 */ u8 unk_437;
    /* 0x438 */ u8 unk_438;
    /* 0x439 */ u8 unk_439;
    /* 0x43A */ u8 unk_43A;
    /* 0x43B */ u8 unk_43B;
    /* 0x43C */ u8 unk_43C;
    /* 0x43D */ u8 unk_43D[6];
    /* 0x443 */ u8 finished;
    /* 0x444 */ Btl *btl;
} Field;

typedef struct {
    /* 0x00 */ u8 unk_00[0x2A];
    /* 0x2A */ u8 mainDone;
    /* 0x2B */ u8 unk_2B[0xF];
    /* 0x3A */ u8 subDone;
} Fade;

typedef struct {
    /* 0x0000 */ u8 unk_0000[0x3DDD];
    /* 0x3DDD */ u8 unk_3DDD;
    /* 0x3DDE */ u8 unk_3DDE;
    /* 0x3DDF */ u8 unk_3DDF[0x9BD];
    /* 0x479C */ u8 unk_479C;
    /* 0x479D */ u8 unk_479D[0x25E];
    /* 0x49FB */ u8 unk_49FB;
    /* 0x49FC */ u8 unk_49FC;
    /* 0x49FD */ u8 result;
    /* 0x49FE */ u8 unk_49FE[2];
    /* 0x4A00 */ u16 held;
    /* 0x4A02 */ u16 unk_4A02[2];
    /* 0x4A06 */ u16 pressed;
    /* 0x4A08 */ u16 released;
    /* 0x4A0A */ u16 repeated;
    /* 0x4A0C */ u8 unk_4A0C[0x48];
    /* 0x4A54 */ Fade *fade;
    /* 0x4A58 */ u8 unk_4A58[0xC];
    /* 0x4A64 */ s32 mode;
    /* 0x4A68 */ s32 prevMode;
} World;

typedef struct {
    /* 0x0 */ u16 held;
    /* 0x2 */ u16 unk_2[2];
    /* 0x6 */ u16 pressed;
    /* 0x8 */ u16 released;
    /* 0xA */ u16 repeated;
} Keys;

extern World data_020b8c00;
extern Keys data_020bd600;
extern u16 data_020b8258;
extern void *data_020b8260;
extern u8 data_020bc9f0[];
extern s32 data_020bd710;

void *func_0204e330(u32 size);
void func_0204ffe4(void *list, Banner *item);
void func_02066b04(Fade *fade, int screen, int level, int frames);
void func_02066b68(Fade *fade, int level, int frames);
void func_020676cc(int id);
void func_02067734(int frames);
int func_02067764(void);
void func_02067800(int id, int arg1);
void func_020679e0(int arg0);
int func_02067a24(int arg0);
void func_02067a68(int arg0, int arg1);
void func_0206b198(void *bag, u16 item, int count);
void func_02082868(s32 arg0);
void func_ov006_020c1bb8(Field *self);
void func_ov006_020c1c50(Field *self);
void func_ov006_020c1e68(Field *self);
void func_ov006_020c1eb4(Field *self, u8 id);
void func_ov006_020c1f20(Field *self, u8 id);
int func_ov006_020c1f8c(Field *self, int arg1, int arg2);
int func_ov006_020c1fb8(Field *self);
int func_ov006_020c1fe4(Field *self);
int func_ov006_020c200c(Field *self);
int func_ov006_020c20cc(Field *self);
int func_ov006_020c216c(Field *self);
int func_ov006_020c223c(Field *self);
int func_ov006_020c2290(Field *self);
int func_ov006_020c23f0(Field *self);
int func_ov006_020c259c(Field *self);
int func_ov006_020c2618(Field *self);
void func_ov006_020c26a0(Field *self);
void func_ov006_020c2854(Field *self);
void func_ov006_020c2890(Field *self);
void func_ov006_020c2bd4(Field *self);
void func_ov006_020c3058(Field *self);
void func_ov006_020c318c(Field *self);
void func_ov006_020c3598(Field *self);
void func_ov006_020c3888(Field *self);
void func_ov006_020c3aa8(Field *self);
void func_ov006_020c3c2c(Field *self);
void func_ov006_020c4688(Field *self, int shape, int radius, Pos8 *origin, int checkLine);
void func_ov006_020c4d94(Field *self, u8 skill, Pos8 *pos);
void func_ov006_020c4eac(Field *self, u16 item, Pos8 *pos);
void func_ov006_020c4f84(Field *self, u8 effect, Pos8 *pos);
void func_ov006_020c506c(Field *self);
int func_ov006_020c5144(Field *self, u8 id);
void func_ov006_020c52e4(Field *self);
void func_ov006_020c5318(Field *self, int arg1);
int func_ov006_020c5338(Field *self);
void func_ov006_020c54e8(Field *self);
void func_ov006_020c5558(Field *self);
u8 func_ov006_020c5590(Field *self, int id);
void func_ov006_020c55dc(Field *self, int id);
void func_ov006_020c5630(Field *self, Pos8 *pos);
void func_ov006_020c56b4(Field *self);
void func_ov006_020c56c4(Field *self);
void func_ov006_020c5728(Field *self);
void func_ov006_020c573c(Field *self, int id);
void func_ov006_020c57c0(Field *self);
void func_ov006_020c57d4(Field *self, Pos8 *pos);
void func_ov006_020c5884(Field *self, u8 id);
void func_ov006_020c5968(Field *self, Pos8 *pos);
void func_ov006_020c59d8(Field *self, int id);
void func_ov006_020c5a64(Field *self);
void func_ov006_020c5ab0(Field *self);
void func_ov006_020c5ad8(Field *self);
void func_ov006_020c5b18(Field *self);
void func_ov006_020c5b40(Field *self);
void func_ov006_020c5b8c(Field *self);
void func_ov006_020c5bb4(Field *self);
void func_ov006_020c5d10(Field *self);
void func_ov006_020c5df0(Field *self);
s32 func_ov006_020c6148(Field *self);
void func_ov006_020c61a8(Field *self);
s32 func_ov006_020c61dc(Field *self);
void func_ov006_020c9460(Unit *unit);
int func_ov006_020d03fc(Field *self);
void func_ov006_020d34c4(Banner *self);
void func_ov006_020d35a4(Banner *self);
void func_ov006_020d447c(Cursor *cursor, int kind);
void func_ov006_020d781c(Menu *menu, int arg1, int arg2);
void func_ov006_020d788c(Menu *menu);
void func_ov006_020de894(Btl *btl);
void func_ov006_020dec80(Btl *btl, s32 turn);
void func_ov006_020df4d0(Btl *btl, s32 turn);
u8 func_ov006_020df5e0(Btl *btl, s32 turn);
u8 func_ov006_020df764(Btl *btl, s32 turn);
u32 func_ov006_020df888(Btl *btl, int id);
void func_ov006_020e57ec(Btl *btl, Pos8 *pos);
s32 func_ov006_020e5800(Btl *btl);
s32 func_ov006_020e5808(Btl *btl, int id);
s32 func_ov006_020e5a60(Btl *btl);
s32 func_ov006_020e5a68(Btl *btl);
void func_ov006_020e5a70(Btl *btl, Pos8 *pos);
s32 func_ov006_020e5ac0(Btl *btl, int arg1);
void func_ov006_020e7208(Btl *btl, int from, int to, int special);
void func_ov006_020e750c(Btl *btl, int from, int to);
void func_ov006_020ea81c(Btl *btl, int id, s32 item);
void func_ov006_020ea988(Btl *btl, int id, s32 skill);
void func_ov006_020eabc0(Btl *btl, int id);
s32 func_ov006_020eac48(Btl *btl, int id);
s32 func_ov006_020eaca4(Btl *btl);
void func_ov006_020eb14c(Btl *btl, int id, int target, s32 effect);
void func_ov006_020eb290(Btl *btl, int id, int target);
u8 func_ov006_020ebae0(Btl *btl, s32 turn);
void func_ov006_020ebbd8(Btl *btl);
u8 func_ov006_020ebe6c(Btl *btl, s32 turn);
u8 func_ov006_020ebf34(Btl *btl, s32 turn);
u8 func_ov006_020ebfc8(Btl *btl, s32 turn);
s32 func_ov006_020ec0bc(Btl *btl, s32 turn);
u8 func_ov006_020ec188(Btl *btl, s32 turn);
u8 func_ov006_020ec220(Btl *btl, s32 turn);

static inline void Task_SetState(Task *task, s32 state) {
    task->state = state;
    task->step  = 0;
    task->flags &= ~1;
}

static inline void Event_ShowUnit(Event *event, u8 id, s32 state) {
    event->unitId = id;
    Task_SetState(&event->task, state);
}

static inline void Event_ShowItem(Event *event, u16 item) {
    event->item = item;
    Task_SetState(&event->task, 6);
}

static inline void Event_ShowSkill(Event *event, u8 skill) {
    event->skill = skill;
    Task_SetState(&event->task, 5);
}

static inline void Event_ShowEffect(Event *event, u8 effect, s32 state) {
    event->unk_118 = 0;
    event->effect  = effect;
    Task_SetState(&event->task, state);
}

static inline void Event_ShowUnitEffect(Event *event, u8 effect, u8 id, s32 shape) {
    event->unk_118 = 0;
    event->effect  = effect;
    event->unitId  = id;
    event->shape   = shape;
    Task_SetState(&event->task, 11);
}

static inline void Event_ShowStatus(Event *event, u8 id, s32 effect) {
    event->effect = effect;
    event->unitId = id;
    Task_SetState(&event->task, 12);
}

static inline void Dialog_Choose(Dialog *dialog, s32 state) {
    Task_SetState(&dialog->task, state);
    dialog->choice = 0;
}

static inline void Dialog_Ask(Dialog *dialog, s32 state) {
    Task_SetState(&dialog->task, state);
    dialog->answer = 0;
}

typedef enum {
    NO,
    YES
} Bool;

static inline Bool Weapon_IsValid(u16 weapon) {
    Bool valid = NO;
    if (weapon >= 1 && weapon <= 0x1C) {
        valid = YES;
    }
    return valid;
}

static inline void Dialog_AskWeapon(Dialog *dialog, s32 item) {
    Task_SetState(&dialog->task, 7);
    dialog->answer = 0;
    dialog->item   = item;
}

static inline void Dialog_ShowItem(Dialog *dialog, u16 item) {
    Task_SetState(&dialog->task, 8);
    dialog->item = item;
}

static inline void Cursor_SetVisible(Cursor *cursor, u8 visible) {
    cursor->visible = visible;
    func_ov006_020d447c(cursor, cursor->kind);
}

static inline void Cursor_Follow(Cursor *cursor, u8 id) {
    cursor->unitId = id;
    cursor->mode   = -2;
}

static inline void Cursor_Stop(Cursor *cursor) {
    cursor->mode = 0;
    cursor->busy = 0;
}

static inline void Camera_Follow(Camera *camera, u8 id) {
    camera->unitId = id;
    camera->mode   = -6;
}

static inline void Camera_Stop(Camera *camera) {
    camera->mode = 0;
    camera->busy = 0;
}

static inline void Range_ShowCells(Range *range, Pos8 *cells, u16 count) {
    range->cells     = cells;
    range->cellCount = count;
    range->kind      = 2;
    range->unk_350   = 1;
    range->mode      = 1;
    range->busy      = 1;
    range->task.flags &= ~1;
}

static inline void Range_ShowMoves(Range *range, Move *moves, u8 *area, u16 count) {
    range->moves     = moves;
    range->area[0]   = area[0];
    range->area[1]   = area[1];
    range->area[2]   = area[2];
    range->area[3]   = area[3];
    range->moveCount = count;
    range->kind      = 1;
    range->unk_350   = 1;
    range->mode      = 1;
    range->busy      = 1;
    range->task.flags &= ~1;
}

static inline void Range_ShowArea(Range *range) {
    range->kind    = 3;
    range->unk_350 = 1;
    if (range->busy == 0) {
        range->mode = 1;
        range->busy = 1;
    }
    range->task.flags &= ~1;
}

static inline void Range_Hide(Range *range) {
    range->mode = 4;
}

static inline void Panel_SetKind(Panel *panel, s32 kind) {
    panel->kind  = kind;
    panel->dirty = 1;
}

static inline void Panel_Show(Panel *panel) {
    panel->visible = 1;
}

static inline void Panel_Close(Panel *panel) {
    panel->closing = 1;
}

static inline void Unit_Move(Unit *unit, Pos8 *pos, s32 dir) {
    unit->state  = 1;
    unit->step   = 0;
    unit->x      = pos->x;
    unit->y      = pos->y;
    unit->dir    = dir;
    unit->unk_E9 = 1;
}

static inline void Unit_Walk(Unit *unit, Pos8 *pos) {
    unit->state = 4;
    unit->step  = 0;
    unit->x     = pos->x;
    unit->y     = pos->y;
}

static inline void Stat_SetAp(Stat *stat, s32 ap) {
    if (ap < 0) {
        ap = 0;
    } else if (ap > 99) {
        ap = 99;
    }
    stat->ap = ap;
}

static inline void World_SetMode(World *world, s32 mode) {
    world->prevMode = world->mode;
    world->mode     = mode;
}

static inline u8 *Field_GetRow(Field *self, int y) {
    return self->map + self->width * y;
}

static inline void Field_Wait(Field *self, int next, int state) {
    self->next  = next;
    self->state = state;
}

static inline void Field_Delay(Field *self, int next, s32 delay) {
    self->next  = next;
    self->delay = delay;
    self->state = 0x80;
}

static inline void Field_End(Field *self, int result) {
    data_020b8c00.result = result;
    World_SetMode(&data_020b8c00, 0);
    data_020b8c00.unk_3DDE = data_020b8c00.unk_479C == 0 ? 1 : 0;
    self->unk_439          = 1;
}

void func_ov006_020be390(Field *self) {
    const Keys *const keys = &data_020bd600;
    self->held             = keys->held;
    self->pressed          = keys->pressed;
    self->released         = keys->released;
    self->repeated         = keys->repeated;
top:
    if (func_ov006_020d03fc(self)) {
        return;
    }
    switch (self->state) {
        case 0:
            Task_SetState(self->intro, 1);
            self->state++;
            return;
        case 1:
            if (self->intro->state != 0) {
                return;
            }
            func_ov006_020c1bb8(self);
            if (data_020b8c00.unk_3DDD != 0) {
                if (self->unk_426 == 0) {
                    self->state = 0x7B;
                    return;
                }
                if (self->btl != NULL && func_ov006_020eaca4(self->btl) == 2) {
                    self->state = 0x7B;
                    return;
                }
            }
            func_ov006_020c1c50(self);
            self->state++;
            return;
        case 2:
            func_02066b68(data_020b8c00.fade, 0, self->unk_425);
            Task_SetState(self->intro, 2);
            self->state++;
            return;
        case 3:
            if (data_020b8c00.fade->mainDone == 0) {
                return;
            }
            if (self->intro->state != 0) {
                return;
            }
            func_02066b68(data_020b8c00.fade, 1, 0x10);
            self->state++;
            return;
        case 4:
            if (data_020b8c00.fade->subDone == 0) {
                return;
            }
            if (self->unk_43B != 0) {
                s32 r;
                if (self->unk_427 == 0) {
                    self->state = 0x78;
                    return;
                }
                r = func_ov006_020eaca4(self->btl);
                if (r == 1) {
                    self->state = 0x78;
                    return;
                }
                if (r == 2) {
                    self->state = 0x78;
                    return;
                }
                if (r == 3) {
                    self->state = 0x7A;
                    return;
                }
            }
            func_020676cc(self->track);
            if (self->unk_43B == 0) {
                if (self->unk_436 != 0) {
                    self->unk_436 = 0;
                    func_ov006_020de894(self->btl);
                    func_ov006_020c1eb4(self, Field_GetRow(self, self->pos.y)[self->pos.x]);
                    self->state = 5;
                    return;
                }
                if (self->turn == 0) {
                    self->state = 0xC;
                } else {
                    self->state = 0x5C;
                }
                break;
            }
            if (self->healCount != 0) {
                self->healIndex = 0;
                self->state     = 0xA;
                return;
            }
            if (self->turn == 0) {
                self->state = 0x4C;
            } else {
                self->state = 0x5C;
            }
            break;
        case 5:
            func_ov006_020c5a64(self);
            self->state++;
            return;
        case 6:
            if (self->unk_0D4->unk_34 != 0) {
                return;
            }
            func_ov006_020c5ab0(self);
            self->state++;
            return;
        case 7:
            if (self->turn == 1) {
                self->state = 0x53;
                return;
            }
            func_ov006_020c5ad8(self);
            self->state++;
            return;
        case 8:
            if (self->unk_0D8->unk_18 != 0) {
                return;
            }
            func_ov006_020c5b18(self);
            self->state = 0x53;
            return;
        case 9:
            if (self->turn == 0) {
                self->state = 0xC;
            } else {
                self->state = 0x5C;
            }
            break;
        case 10:
            func_ov006_020c1eb4(self, func_ov006_020c5590(self, self->heals[self->healIndex].x));
            Event_ShowUnit(self->event, self->playerId, 1);
            self->state++;
            return;
        case 11:
            if (self->event->task.state != 0) {
                return;
            }
            if (++self->healIndex < self->healCount) {
                Field_Delay(self, 0xA, 0xA);
                return;
            }
            if (self->turn == 0) {
                func_ov006_020c5968(self, &self->unitPos);
                Field_Wait(self, 0x4C, 0x83);
                return;
            }
            func_ov006_020c5968(self, &self->pos);
            Field_Wait(self, 0x5C, 0x83);
            return;
        case 12:
            Field_Delay(self, 0xD, 0xA);
            return;
        case 13: {
            s32 id = func_ov006_020c6148(self);
            if (id == 0) {
                self->state = 0x4E;
                return;
            }
            self->unk_437 = 1;
            Cursor_SetVisible(self->cursor, 0);
            func_ov006_020c56c4(self);
            func_ov006_020c5884(self, id);
            Field_Wait(self, 0xE, 0x83);
            return;
        }
        case 14:
            if (func_ov006_020c6148(self) == 0) {
                self->state = 0x4E;
                return;
            }
            func_ov006_020c1e68(self);
            func_ov006_020c1eb4(self, Field_GetRow(self, self->pos.y)[self->pos.x]);
            func_ov006_020c1f20(self, self->playerId);
            if (self->unk_437 != 0) {
                self->unk_437 = 0;
                Cursor_SetVisible(self->cursor, 0);
                self->state = 0x14;
            } else {
                Cursor_SetVisible(self->cursor, 1);
                self->state++;
            }
            func_ov006_020c56c4(self);
            return;
        case 15:
            if (self->range->busy != 0) {
                return;
            }
            if (self->hud->panel->closing != 0) {
                return;
            }
            func_ov006_020c5630(self, &self->pos);
            Panel_SetKind(self->hud->panel, 2);
            Panel_Show(self->hud->panel);
            self->next = self->state = 0x10;
            return;
        case 16:
            if (func_ov006_020c1fe4(self)) {
                Panel_Close(self->hud->panel);
                self->state = 0x71;
                return;
            }
            if (func_ov006_020c200c(self)) {
                self->state = 0x83;
                return;
            }
            if (func_ov006_020c20cc(self)) {
                self->state = 0x83;
                return;
            }
            if (func_ov006_020c2290(self)) {
                return;
            }
            func_ov006_020c1f20(self, self->playerId);
            if (self->pressed & 1) {
                if (self->unk_380 == 1) {
                    if (!(self->stat->state & 0x1CD) && self->unk_384 == 1) {
                        func_02067800(0, 1);
                        Panel_Close(self->hud->panel);
                        self->state = 0x14;
                        return;
                    }
                    func_02067800(2, 0);
                } else if (self->unk_380 == 3) {
                    func_02067800(0, 1);
                    Panel_Close(self->hud->panel);
                    self->state = 0x11;
                    return;
                }
            }
            if (func_ov006_020c223c(self)) {
                self->state = 0x83;
            }
            return;
        case 17:
            func_ov006_020c9460(self->unit);
            self->state++;
            return;
        case 18:
            if (self->range->busy != 0) {
                return;
            }
            if (self->hud->panel->closing != 0) {
                return;
            }
            Range_ShowCells(self->range, self->unit->cells, self->unit->cellCount);
            Cursor_SetVisible(self->cursor, 0);
            Panel_SetKind(self->hud->panel, 1);
            Panel_Show(self->hud->panel);
            self->next = self->state = 0x13;
            return;
        case 19:
            if (func_ov006_020c200c(self)) {
                self->state = 0x83;
                return;
            }
            if (func_ov006_020c1f8c(self, 1, 0) || func_ov006_020c1fb8(self)) {
                Range_Hide(self->range);
                Cursor_SetVisible(self->cursor, 1);
                Panel_Close(self->hud->panel);
                self->state = 0xF;
            }
            return;
        case 20:
            func_ov006_020c1e68(self);
            self->unk_397 = self->unitId;
            func_ov006_020c5d10(self);
            Field_GetRow(self, self->unitPos.y)[self->unitPos.x] = 0;
            self->movePos.x                                      = self->unitPos.x;
            self->movePos.y                                      = self->unitPos.y;
            self->moveDir                                        = self->unitDir;
            self->nextPos.x                                      = self->movePos.x;
            self->nextPos.y                                      = self->movePos.y;
            self->nextDir                                        = self->moveDir;
            self->state++;
            return;
        case 21:
            if (self->range->busy != 0) {
                return;
            }
            Range_ShowMoves(self->range, self->moves, self->area, self->moveCount);
            func_ov006_020c55dc(self, self->unitId);
            self->state++;
            return;
        case 22:
            func_ov006_020c26a0(self);
            Cursor_SetVisible(self->cursor, 0);
            Cursor_Follow(self->cursor, self->unitId);
            self->next = self->state = 0x17;
            return;
        case 23:
            if (func_ov006_020c23f0(self)) {
                Camera_Follow(self->camera, self->unitId);
                self->state = 0x18;
                return;
            }
            if (func_ov006_020c200c(self)) {
                self->state = 0x83;
                return;
            }
            if (self->unk_43A == 0 && func_ov006_020c216c(self)) {
                Range_Hide(self->range);
                func_ov006_020c2854(self);
                Field_GetRow(self, self->movePos.y)[self->movePos.x] = self->unitId;
                Unit_Move(self->unit, &self->movePos, self->moveDir);
                func_ov006_020c1f20(self, self->playerId);
                Field_Wait(self, 0x14, 0x83);
                return;
            }
            if (self->nextPos.x == self->movePos.x && self->nextPos.y == self->movePos.y && self->nextDir == self->moveDir) {
                if (self->unk_43A == 0 && func_ov006_020c1fb8(self)) {
                    Range_Hide(self->range);
                    Cursor_Stop(self->cursor);
                    Camera_Stop(self->camera);
                    func_ov006_020c2854(self);
                    Field_GetRow(self, self->movePos.y)[self->movePos.x] = self->unitId;
                    self->state                                          = 0xE;
                    return;
                }
            } else if (func_ov006_020c1fb8(self)) {
                Unit_Move(self->unit, &self->movePos, self->moveDir);
                self->nextPos.x = self->movePos.x;
                self->nextPos.y = self->movePos.y;
                self->nextDir   = self->moveDir;
                func_ov006_020c57d4(self, &self->movePos);
                Field_Wait(self, 0x16, 0x83);
                return;
            }
            if (self->moves[self->nextPos.y * self->width + self->nextPos.x].cost < 2) {
                return;
            }
            if (!func_ov006_020c1f8c(self, 0, 1)) {
                return;
            }
            Range_Hide(self->range);
            Cursor_Stop(self->cursor);
            Camera_Stop(self->camera);
            self->state = 0x19;
            return;
        case 24:
            if (self->unit->state != 1) {
                return;
            }
            func_ov006_020c26a0(self);
            self->state--;
            goto top;
        case 25:
            func_ov006_020c1f20(self, self->unitId);
            Field_GetRow(self, self->unitPos.y)[self->unitPos.x] = self->unitId;
            self->pos.x                                          = self->unitPos.x;
            self->pos.y                                          = self->unitPos.y;
            func_ov006_020c5bb4(self);
            self->state++;
            return;
        case 26:
            if (self->menu->task.state != 0) {
                return;
            }
            func_ov006_020c55dc(self, self->unitId);
            func_ov006_020d781c(self->menu, self->unk_42B, self->unk_42C);
            self->state++;
            return;
        case 27: {
            s32 choice = self->menu->choice;
            if (choice == 0) {
                return;
            }
            switch (choice) {
                case 1:
                    self->state = 0x1C;
                    return;
                case 2:
                    self->state = 0x1F;
                    return;
                case 3:
                    self->state = 0x22;
                    return;
                case 4:
                    self->state = 0x2C;
                    return;
                case 5:
                    self->state = 0x2F;
                    return;
                case 6:
                    self->state = 0x37;
                    return;
                case 7:
                    self->state = 0x41;
                    return;
                case -1:
                    if (self->unk_384 != 1) {
                        self->state = 0xF;
                        return;
                    }
                    Field_GetRow(self, self->unitPos.y)[self->unitPos.x] = 0;
                    self->state                                          = 0x15;
                    return;
            }
            break;
        }
        case 28:
            func_ov006_020c9460(self->unit);
            func_ov006_020c2890(self);
            self->state++;
            return;
        case 29:
            if (self->range->busy != 0) {
                return;
            }
            Range_ShowCells(self->range, self->unit->cells, self->unit->cellCount);
            func_ov006_020c2bd4(self);
            func_ov006_020c55dc(self, self->targetId);
            func_ov006_020c573c(self, self->targetId);
            func_ov006_020c59d8(self, self->targetId);
            Field_Wait(self, 0x1E, 0x83);
            return;
        case 30:
            if (func_ov006_020c200c(self)) {
                self->state = 0x83;
                return;
            }
            if (func_ov006_020c259c(self)) {
                func_ov006_020c2bd4(self);
                func_ov006_020c55dc(self, self->targetId);
                func_ov006_020c573c(self, self->targetId);
                func_ov006_020c59d8(self, self->targetId);
                self->state = 0x83;
                return;
            }
            if (func_ov006_020c1fb8(self)) {
                Range_Hide(self->range);
                func_ov006_020c3058(self);
                func_ov006_020c57c0(self);
                func_ov006_020c59d8(self, self->unitId);
                self->state = 0x1A;
                return;
            }
            if (!func_ov006_020c1f8c(self, 0, 1)) {
                return;
            }
            Range_Hide(self->range);
            func_ov006_020d788c(self->menu);
            func_ov006_020c5318(self, 3);
            func_ov006_020e7208(self->btl, self->targetId, self->unitId, 0);
            {
                Victim *victim = self->victims;
                for (int i = 0; i < self->victimCount; i++, victim++) {
                    if (victim->id != self->unitId) {
                        func_ov006_020e7208(self->btl, self->targetId, victim->id, 1);
                    }
                }
            }
            self->unk_438 = 0;
            self->state   = 0x75;
            return;
        case 31:
            func_ov006_020c2854(self);
            self->state++;
            return;
        case 32:
            if (self->menu->task.state != 0 || self->dialog->task.state != 0) {
                return;
            }
            Dialog_Ask(self->dialog, 1);
            self->state++;
            return;
        case 33: {
            s32 answer = self->dialog->answer;
            if (answer == 0) {
                return;
            }
            if (answer == -1) {
                func_ov006_020c26a0(self);
                self->state = 0x1A;
                return;
            }
            func_ov006_020d788c(self->menu);
            func_ov006_020c5318(self, 2);
            if (self->unk_43A != 0) {
                self->unk_43A = 0;
                Stat_SetAp(self->stat, self->savedAp);
                self->unit->unk_E3 = 0;
            }
            self->state = 0x4C;
            return;
        }
        case 34:
            func_ov006_020c2854(self);
            self->state++;
            return;
        case 35:
            if (self->dialog->task.state != 0) {
                return;
            }
            Dialog_Choose(self->dialog, 2);
            self->state++;
            return;
        case 36: {
            s32 choice = self->dialog->choice;
            if (choice == 0) {
                return;
            }
            if (choice == -1) {
                func_ov006_020c26a0(self);
                self->state = 0x1A;
                return;
            }
            func_ov006_020c4eac(self, choice, &self->unitPos);
            if (self->item == 0x103) {
                self->state = 0x25;
            } else {
                self->state = 0x27;
            }
            break;
        }
        case 37:
            if (self->dialog->task.state != 0) {
                return;
            }
            Dialog_Choose(self->dialog, 6);
            self->state++;
            return;
        case 38: {
            s32 choice = self->dialog->choice;
            if (choice == 0) {
                return;
            }
            if (choice == -1) {
                func_ov006_020c55dc(self, self->unitId);
                self->state = 0x23;
                return;
            }
            if (func_ov006_020c5144(self, choice)) {
                self->state = 0x2A;
                return;
            }
            func_ov006_020c55dc(self, self->unitId);
            self->state = 0x23;
            return;
        }
        case 39:
            if (self->dialog->task.state != 0 || self->range->busy != 0) {
                return;
            }
            self->pos.x  = self->unitPos.x;
            self->pos.y  = self->unitPos.y;
            self->posDir = self->unitDir;
            Cursor_SetVisible(self->cursor, 1);
            self->state++;
            return;
        case 40:
            Range_ShowArea(self->range);
            func_ov006_020c506c(self);
            self->next = self->state = 0x29;
            return;
        case 41:
            if (func_ov006_020c200c(self)) {
                self->state = 0x83;
                return;
            }
            if (func_ov006_020c2290(self)) {
                func_ov006_020c4688(self, self->shape, self->radius, &self->pos, 1);
                func_ov006_020c54e8(self);
                self->state = 0x28;
                return;
            }
            if (func_ov006_020c1fb8(self)) {
                func_ov006_020c5558(self);
                func_ov006_020c2854(self);
                Range_Hide(self->range);
                func_ov006_020c55dc(self, self->unitId);
                Cursor_SetVisible(self->cursor, 0);
                func_ov006_020c57d4(self, &self->unitPos);
                Field_Wait(self, 0x23, 0x83);
            }
            if (self->unk_324 <= 0) {
                return;
            }
            if (!func_ov006_020c1f8c(self, 0, 1)) {
                return;
            }
            func_ov006_020c2854(self);
            Range_Hide(self->range);
            self->state = 0x2A;
            return;
        case 42:
            if (self->dialog->task.state != 0 || self->range->busy != 0) {
                return;
            }
            func_ov006_020c5728(self);
            func_ov006_020d788c(self->menu);
            func_0206b198(data_020bc9f0, self->item, 1);
            func_ov006_020c52e4(self);
            if (self->unk_431 != 0) {
                func_ov006_020c5318(self, 3);
                self->unk_438 = 1;
                self->state   = 0x75;
                func_ov006_020ea81c(self->btl, self->unitId, self->item);
                return;
            }
            Event_ShowItem(self->event, self->item);
            self->state++;
            return;
        case 43:
            if (self->event->task.state != 0) {
                return;
            }
            func_ov006_020d788c(self->menu);
            func_ov006_020c5318(self, 3);
            func_ov006_020ea81c(self->btl, self->unitId, self->item);
            self->state = 0x4C;
            return;
        case 44:
            func_ov006_020c2854(self);
            self->state++;
            return;
        case 45:
            if (self->dialog->task.state != 0) {
                return;
            }
            Dialog_Choose(self->dialog, 3);
            self->state++;
            return;
        case 46: {
            s32 choice = self->dialog->choice;
            if (choice == 0) {
                return;
            }
            if (choice == -1) {
                func_ov006_020c26a0(self);
                self->state = 0x1A;
                return;
            }
            func_ov006_020d788c(self->menu);
            func_ov006_020c5318(self, 3);
            self->state = 0x4C;
            return;
        }
        case 47:
            func_ov006_020c2854(self);
            self->state++;
            return;
        case 48:
            if (self->dialog->task.state != 0) {
                return;
            }
            Dialog_Choose(self->dialog, 4);
            self->state++;
            return;
        case 49: {
            s32 choice = self->dialog->choice;
            if (choice == 0) {
                return;
            }
            if (choice == -1) {
                func_ov006_020c26a0(self);
                self->state = 0x1A;
                return;
            }
            func_ov006_020c4f84(self, choice, &self->unitPos);
            if (self->unk_431 == 4) {
                self->state = 0x32;
            } else {
                self->state = 0x35;
            }
            break;
        }
        case 50:
            if (self->dialog->task.state != 0 || self->range->busy != 0) {
                return;
            }
            self->pos.x  = self->unitPos.x;
            self->pos.y  = self->unitPos.y;
            self->posDir = self->unitDir;
            Cursor_SetVisible(self->cursor, 1);
            self->state++;
            return;
        case 51:
            Range_ShowArea(self->range);
            func_ov006_020c506c(self);
            self->next = self->state = 0x34;
            return;
        case 52:
            if (func_ov006_020c200c(self)) {
                self->state = 0x83;
                return;
            }
            if (func_ov006_020c2290(self)) {
                func_ov006_020c4688(self, self->shape, self->radius, &self->pos, 1);
                func_ov006_020c54e8(self);
                self->state = 0x33;
                return;
            }
            if (func_ov006_020c1fb8(self)) {
                func_ov006_020c5558(self);
                func_ov006_020c2854(self);
                Range_Hide(self->range);
                func_ov006_020c55dc(self, self->unitId);
                Cursor_SetVisible(self->cursor, 0);
                func_ov006_020c57d4(self, &self->unitPos);
                Field_Wait(self, 0x30, 0x83);
            }
            if (self->unk_324 <= 0) {
                return;
            }
            if (!(self->pressed & 1)) {
                return;
            }
            if (func_ov006_020c5338(self)) {
                func_ov006_020c1eb4(self, self->unk_313[0]);
                func_ov006_020c2854(self);
                Range_Hide(self->range);
                self->state = 0x35;
                func_02067800(0, 1);
                return;
            }
            func_02067800(2, 0);
            return;
        case 53:
            if (self->dialog->task.state != 0 || self->range->busy != 0) {
                return;
            }
            func_ov006_020c5728(self);
            func_ov006_020d788c(self->menu);
            func_ov006_020c52e4(self);
            switch (self->unk_431) {
                case 0:
                    Event_ShowEffect(self->event, self->effect, 7);
                    break;
                case 1:
                case 2:
                case 3:
                    Event_ShowUnitEffect(self->event, self->effect, self->unitId, self->unk_431);
                    break;
                case 4:
                    switch (self->effect) {
                        case 3:
                            Event_ShowEffect(self->event, self->effect, 9);
                            break;
                        case 4:
                            Event_ShowEffect(self->event, self->effect, 10);
                            break;
                        default:
                            Event_ShowEffect(self->event, self->effect, 8);
                            break;
                    }
                    break;
            }
            self->state++;
            return;
        case 54:
            if (self->event->task.state != 0) {
                return;
            }
            func_ov006_020d788c(self->menu);
            if (self->effect == 1) {
                self->unk_43A      = 1;
                self->savedAp      = self->stat->ap;
                self->stat->ap     = 3;
                self->unit->unk_E3 = 1;
                func_ov006_020c1e68(self);
                func_ov006_020c1f20(self, self->unitId);
                self->state = 0x14;
                return;
            }
            func_ov006_020c5318(self, 3);
            func_ov006_020eb14c(self->btl, self->unitId, self->playerId, self->effect);
            self->state = 0x4C;
            return;
        case 55:
            func_ov006_020c2854(self);
            self->state++;
            return;
        case 56:
            if (self->dialog->task.state != 0) {
                return;
            }
            Dialog_Choose(self->dialog, 5);
            self->state++;
            return;
        case 57: {
            s32 choice = self->dialog->choice;
            if (choice == 0) {
                return;
            }
            if (choice == -1) {
                func_ov006_020c26a0(self);
                self->state = 0x1A;
                return;
            }
            func_ov006_020c4d94(self, choice, &self->unitPos);
            if (self->skill == 3) {
                self->state = 0x3A;
            } else {
                self->state = 0x3C;
            }
            break;
        }
        case 58:
            if (self->dialog->task.state != 0) {
                return;
            }
            Dialog_Choose(self->dialog, 6);
            self->state++;
            return;
        case 59: {
            s32 choice = self->dialog->choice;
            if (choice == 0) {
                return;
            }
            if (choice == -1) {
                func_ov006_020c55dc(self, self->unitId);
                self->state = 0x38;
                return;
            }
            if (func_ov006_020c5144(self, choice)) {
                self->state = 0x3F;
                return;
            }
            func_ov006_020c55dc(self, self->unitId);
            self->state = 0x38;
            return;
        }
        case 60:
            if (self->dialog->task.state != 0 || self->range->busy != 0) {
                return;
            }
            self->pos.x  = self->unitPos.x;
            self->pos.y  = self->unitPos.y;
            self->posDir = self->unitDir;
            Cursor_SetVisible(self->cursor, 1);
            self->state++;
            return;
        case 61:
            Range_ShowArea(self->range);
            func_ov006_020c506c(self);
            self->next = self->state = 0x3E;
            return;
        case 62:
            if (func_ov006_020c200c(self)) {
                self->state = 0x83;
                return;
            }
            if (func_ov006_020c2290(self)) {
                func_ov006_020c4688(self, self->shape, self->radius, &self->pos, 0);
                func_ov006_020c54e8(self);
                self->state = 0x3D;
                return;
            }
            if (func_ov006_020c1fb8(self)) {
                func_ov006_020c5558(self);
                func_ov006_020c2854(self);
                Range_Hide(self->range);
                func_ov006_020c55dc(self, self->unitId);
                Cursor_SetVisible(self->cursor, 0);
                func_ov006_020c57d4(self, &self->unitPos);
                Field_Wait(self, 0x38, 0x83);
            }
            if (self->unk_324 <= 0) {
                return;
            }
            if (!func_ov006_020c1f8c(self, 0, 1)) {
                return;
            }
            func_ov006_020c2854(self);
            Range_Hide(self->range);
            self->state = 0x3F;
            return;
        case 63:
            if (self->dialog->task.state != 0 || self->range->busy != 0) {
                return;
            }
            func_ov006_020ea988(self->btl, self->unitId, self->skill);
            func_ov006_020c5728(self);
            func_ov006_020d788c(self->menu);
            func_ov006_020c52e4(self);
            if (self->unk_431 != 0) {
                func_ov006_020c5318(self, 3);
                self->unk_438 = 1;
                self->state   = 0x75;
                return;
            }
            Event_ShowSkill(self->event, self->skill);
            self->state++;
            return;
        case 64:
            if (self->event->task.state != 0) {
                return;
            }
            func_ov006_020d788c(self->menu);
            func_ov006_020c5318(self, 3);
            self->state = 0x4C;
            return;
        case 65:
            func_ov006_020c2854(self);
            func_ov006_020c5728(self);
            func_ov006_020c5df0(self);
            func_02067734(0x1E);
            self->state++;
            return;
        case 66:
            if (func_02067764() != 0 || self->event->task.state != 0) {
                return;
            }
            func_020676cc(0x1D);
            Task_SetState(&self->event->task, 2);
            Field_Delay(self, 0x43, 0x5A);
            return;
        case 67:
            func_ov006_020c1eb4(self, self->order[self->orderIndex]);
            func_ov006_020c55dc(self, self->playerId);
            func_ov006_020c59d8(self, self->playerId);
            Field_Wait(self, 0x44, 0x83);
            return;
        case 68:
            self->pos.x = self->playerPos.x;
            self->pos.y = self->playerPos.y;
            Cursor_SetVisible(self->cursor, 1);
            func_ov006_020c56c4(self);
            self->next = self->state = 0x45;
            return;
        case 69:
            if (func_ov006_020c200c(self)) {
                self->state = 0x83;
                return;
            }
            if (func_ov006_020c2618(self)) {
                func_ov006_020c55dc(self, self->playerId);
                self->state = 0x83;
                return;
            }
            if (func_ov006_020c1fb8(self)) {
                self->event->closed = 1;
                func_02067734(0x1E);
                Cursor_SetVisible(self->cursor, 0);
                func_ov006_020c57d4(self, &self->unitPos);
                Field_Wait(self, 0x46, 0x83);
                return;
            }
            if (func_ov006_020c1f8c(self, 0, 1)) {
                self->state = 0x47;
            }
            return;
        case 70:
            if (func_02067764() != 0) {
                return;
            }
            func_020676cc(self->track);
            func_ov006_020c26a0(self);
            self->state = 0x1A;
            return;
        case 71: {
            u16 weapon = self->playerStat->weapon;
            Dialog_AskWeapon(self->dialog, Weapon_IsValid(weapon) ? weapon : 0);
        }
            self->state++;
            return;
        case 72: {
            s32 answer = self->dialog->answer;
            if (answer == 0) {
                return;
            }
            if (answer == -1) {
                self->state = 0x44;
                return;
            }
            func_ov006_020c5728(self);
            func_ov006_020d788c(self->menu);
            self->event->closed = 1;
            self->state++;
            return;
        }
        case 73:
            if (self->event->task.state != 0) {
                return;
            }
            func_ov006_020eb290(self->btl, self->unitId, self->playerId);
            Event_ShowUnit(self->event, self->playerId, 3);
            self->state++;
            return;
        case 74:
            if (self->event->task.state != 0) {
                return;
            }
            func_02067734(0x1E);
            self->state++;
            return;
        case 75:
            if (func_02067764() != 0) {
                return;
            }
            func_020676cc(self->track);
            func_ov006_020c5318(self, 3);
            self->state = 0x4C;
            return;
        case 76: {
            s32 item;
            self->unk_43B = 0;
            item          = func_ov006_020c61dc(self);
            if (item == 0) {
                Field_Wait(self, 0xC, 0x6D);
                return;
            }
            Dialog_ShowItem(self->dialog, item);
            self->state++;
            return;
        }
        case 77:
            if (self->dialog->task.state != 0) {
                return;
            }
            Field_Wait(self, 0xC, 0x6D);
            return;
        case 78: {
            u8 id = func_ov006_020ebae0(self->btl, self->turn);
            if (id != 0) {
                if (func_ov006_020eac48(self->btl, id) == 0) {
                    return;
                }
                func_ov006_020c1f20(self, id);
                func_ov006_020c55dc(self, self->unitId);
                func_ov006_020c59d8(self, self->unitId);
                Field_Wait(self, 0x4E, 0x6D);
                return;
            }
            self->state++;
            return;
        }
        case 79: {
            u8 id = func_ov006_020df5e0(self->btl, self->turn);
            if (id != 0) {
                func_ov006_020c1f20(self, id);
                func_ov006_020c55dc(self, self->unitId);
                func_ov006_020c59d8(self, self->unitId);
                self->state = 0x51;
                return;
            }
            func_ov006_020df4d0(self->btl, self->turn);
            func_ov006_020c5728(self);
            func_ov006_020c56b4(self);
            func_ov006_020c3888(self);
            func_ov006_020dec80(self->btl, self->turn);
            self->pos.x = self->playerPos.x;
            self->pos.y = self->playerPos.y;
            if (self->turn != 0) {
                u8 id2 = func_ov006_020df764(self->btl, self->turn);
                if (id2 != 0) {
                    self->playerId = id2;
                }
            }
            func_ov006_020c59d8(self, self->playerId);
            if (self->track != data_020bd710) {
                func_02067734(0x3C);
                Field_Wait(self, 0x50, 0x83);
                return;
            }
            Field_Wait(self, 7, 0x83);
            return;
        }
        case 80:
            if (func_02067764() != 0) {
                return;
            }
            func_020676cc(self->track);
            self->state = 7;
            return;
        case 81:
            if (self->camera->busy != 0) {
                return;
            }
            Event_ShowUnit(self->event, self->unitId, 14);
            self->state++;
            return;
        case 82:
            if (self->event->task.state == 0) {
                self->state = 0x4F;
            }
            return;
        case 83: {
            u8 id = func_ov006_020ebe6c(self->btl, self->turn);
            if (id == 0) {
                if (func_ov006_020ec0bc(self->btl, self->turn) == 0) {
                    self->state = 0x55;
                    return;
                }
                self->state++;
                return;
            }
            func_ov006_020c1f20(self, id);
            func_ov006_020c55dc(self, self->unitId);
            func_ov006_020c59d8(self, self->unitId);
            self->state = 0x57;
            self->next  = 0x53;
            return;
        }
        case 84: {
            u8 id = func_ov006_020ec188(self->btl, self->turn);
            if (id == 0) {
                self->state++;
                return;
            }
            func_ov006_020c1f20(self, id);
            func_ov006_020c55dc(self, self->unitId);
            func_ov006_020c59d8(self, self->unitId);
            self->state = 0x58;
            self->next  = 0x54;
            return;
        }
        case 85: {
            u8 id = func_ov006_020ebf34(self->btl, self->turn);
            if (id == 0) {
                self->state++;
                return;
            }
            func_ov006_020c1f20(self, id);
            func_ov006_020c55dc(self, self->unitId);
            func_ov006_020c59d8(self, self->unitId);
            self->state = 0x59;
            self->next  = 0x55;
            return;
        }
        case 86: {
            u8 id = func_ov006_020ebfc8(self->btl, self->turn);
            if (id == 0) {
                self->state = 9;
                return;
            }
            func_ov006_020c1f20(self, id);
            func_ov006_020c55dc(self, self->unitId);
            func_ov006_020c59d8(self, self->unitId);
            self->state = 0x5A;
            self->next  = 0x56;
            return;
        }
        case 87:
            if (self->camera->busy != 0) {
                return;
            }
            Event_ShowUnit(self->event, self->unitId, 13);
            self->state = 0x5B;
            return;
        case 88:
            if (self->camera->busy != 0) {
                return;
            }
            Event_ShowStatus(self->event, self->unitId, 0x1C);
            self->state = 0x5B;
            return;
        case 89:
            if (self->camera->busy != 0) {
                return;
            }
            Event_ShowStatus(self->event, self->unitId, 9);
            self->state = 0x5B;
            return;
        case 90:
            if (self->camera->busy != 0) {
                return;
            }
            Event_ShowStatus(self->event, self->unitId, 10);
            self->state = 0x5B;
            return;
        case 91:
            if (self->event->task.state == 0) {
                self->state = self->next;
            }
            return;
        case 92:
            self->unk_43B = 0;
            Field_Delay(self, 0x5D, 0xA);
            return;
        case 93:
            func_ov006_020c1e68(self);
            self->state++;
            return;
        case 94: {
            u8 id = func_ov006_020df764(self->btl, self->turn);
            if (id == 0) {
                self->state = 0x4E;
                return;
            }
            func_ov006_020c1f20(self, id);
            self->state++;
        }
        case 100:
            func_ov006_020c55dc(self, self->unitId);
            self->unk_396 = 0;
            func_ov006_020c59d8(self, self->unitId);
            switch (func_ov006_020df888(self->btl, self->unitId)) {
                case 0:
                    Field_Wait(self, 0x69, 0x6D);
                    return;
                case 1:
                case 2:
                    func_ov006_020e57ec(self->btl, &self->unitPos);
                    Field_Wait(self, 0x65, 0x83);
                    return;
                case 3:
                    Field_Wait(self, 0x66, 0x83);
                    return;
                default:
                    Field_Wait(self, 0x69, 0x6D);
                    return;
            }
        case 95: {
            s32 i;
            func_ov006_020c3aa8(self);
            if (self->targetCount == 0) {
                self->state = 0x69;
                return;
            }
            func_ov006_020c2890(self);
            self->targetId    = func_ov006_020e5800(self->btl);
            self->targetIndex = -1;
            for (i = 0; i < self->targetCount; i++) {
                if (self->targetId == self->targets[i].id) {
                    self->targetIndex = i;
                    break;
                }
            }
            if (self->targetIndex < 0) {
                self->state = 0x69;
                return;
            }
            func_ov006_020e750c(self->btl, self->unitId, self->targetId);
            Range_ShowCells(self->range, self->unit->cells, self->unit->cellCount);
            Field_Delay(self, 0x60, 0x1E);
            return;
        }
        case 96:
            func_ov006_020c59d8(self, self->targetId);
            Field_Wait(self, 0x61, 0x83);
            return;
        case 97:
            func_ov006_020c573c(self, self->targetId);
            func_ov006_020c1eb4(self, self->targetId);
            self->nextPos.x = self->playerPos.x;
            self->nextPos.y = self->playerPos.y;
            func_ov006_020c2bd4(self);
            func_ov006_020e7208(self->btl, self->targetId, self->unitId, 0);
            {
                Victim *victim = self->victims;
                for (int i = 0; i < self->victimCount; i++, victim++) {
                    if (victim->id != self->unitId) {
                        func_ov006_020e7208(self->btl, self->targetId, victim->id, 1);
                    }
                }
            }
            func_ov006_020c5318(self, 3);
            Range_Hide(self->range);
            self->unk_438 = 0;
            Field_Delay(self, 0x75, 0x28);
            return;
        case 98:
            if (self->unk_396 != 0 || self->unk_30C == 0) {
                Field_Delay(self, 0x5E, 0x28);
                return;
            }
            func_ov006_020c3c2c(self);
            if (self->unk_312 == 0) {
                Field_Delay(self, 0x5E, 0x28);
                return;
            }
            Unit_Walk(self->unit, &self->goal);
            Camera_Follow(self->camera, self->unitId);
            Field_Wait(self, 0x63, 0x82);
            return;
        case 99:
            Camera_Stop(self->camera);
            self->unk_396 = 1;
            func_ov006_020c1e68(self);
            self->state = 0x5F;
            return;
        case 101:
            Unit_Walk(self->unit, &self->unitPos);
            Camera_Follow(self->camera, self->unitId);
            Field_Wait(self, 0x66, 0x82);
            return;
        case 102:
            if (self->unit->state != 1) {
                return;
            }
            if (func_ov006_020e5ac0(self->btl, 1) > 0) {
                int dir = self->stat->dir;
                if (dir != func_ov006_020e5ac0(self->btl, 1)) {
                    Unit_Move(self->unit, &self->unitPos, func_ov006_020e5ac0(self->btl, 1));
                    return;
                }
            }
            Camera_Stop(self->camera);
            Field_Wait(self, 0x67, 0x6D);
            return;
        case 103:
            func_ov006_020c1e68(self);
            if (func_ov006_020e5a60(self->btl) > 0) {
                func_ov006_020c4d94(self, func_ov006_020e5a60(self->btl), &self->unitPos);
                if (self->skill == 3) {
                    func_ov006_020c5144(self, func_ov006_020e5a68(self->btl));
                    self->state = 0x6B;
                    return;
                }
                func_ov006_020e5a70(self->btl, &self->pos);
                func_ov006_020c4688(self, self->shape, self->radius, &self->pos, 0);
                Range_ShowArea(self->range);
                func_ov006_020c506c(self);
                Field_Delay(self, 0x6A, 0x1E);
                return;
            }
            if (func_ov006_020e5808(self->btl, self->unitId) >= 0) {
                self->targetId = func_ov006_020e5800(self->btl);
                if (func_ov006_020e5ac0(self->btl, 1) > 0) {
                    int dir = self->stat->dir;
                    if (dir != func_ov006_020e5ac0(self->btl, 1)) {
                        Unit_Move(self->unit, &self->unitPos, func_ov006_020e5ac0(self->btl, 1));
                        self->state = 0x68;
                        return;
                    }
                }
                self->state = 0x5F;
                return;
            }
            if (func_ov006_020e5ac0(self->btl, 1) > 0) {
                int dir = self->stat->dir;
                if (dir != func_ov006_020e5ac0(self->btl, 1)) {
                    Unit_Move(self->unit, &self->unitPos, func_ov006_020e5ac0(self->btl, 1));
                    self->state = 0x68;
                    return;
                }
            }
            self->state = 0x69;
            return;
        case 104:
            if (self->unit->state != 1) {
                return;
            }
            if (func_ov006_020e5800(self->btl) >= 0) {
                self->state = 0x5F;
            } else {
                self->state = 0x69;
            }
            break;
        case 105:
            func_ov006_020c5318(self, 2);
            Field_Delay(self, 0x5E, 0x28);
            return;
        case 106:
            Range_Hide(self->range);
            func_ov006_020c2854(self);
            self->state++;
            return;
        case 107:
            if (self->range->busy != 0) {
                return;
            }
            func_ov006_020ea988(self->btl, self->unitId, self->skill);
            func_ov006_020c5728(self);
            func_ov006_020c52e4(self);
            func_ov006_020c5318(self, 3);
            if (self->unk_431 != 0) {
                self->unk_438 = 1;
                self->state   = 0x75;
                return;
            }
            Event_ShowSkill(self->event, self->skill);
            self->state++;
            return;
        case 108:
            if (self->event->task.state != 0) {
                return;
            }
            func_ov006_020c1e68(self);
            func_ov006_020c5630(self, &self->pos);
            Field_Delay(self, 0x5E, 0x28);
            return;
        case 109: {
            s32 r;
            u8 id;
            if (self->camera->busy != 0) {
                return;
            }
            r = func_ov006_020eac48(self->btl, self->unitId);
            if (r == 1) {
                Event_ShowUnit(self->event, self->unitId, 15);
                self->state++;
                return;
            }
            if (r == 2) {
                func_ov006_020eabc0(self->btl, self->unitId);
            }
            self->state = self->next;
            id          = func_ov006_020ec220(self->btl, self->turn);
            if (id == 0) {
                return;
            }
            func_ov006_020c1eb4(self, id);
            func_ov006_020c55dc(self, self->playerId);
            func_ov006_020c59d8(self, self->playerId);
            self->state = 0x6F;
            return;
        }
        case 110: {
            u8 id;
            if (self->event->task.state != 0) {
                return;
            }
            id = func_ov006_020ec220(self->btl, self->turn);
            if (id == 0) {
                self->state = self->next;
                return;
            }
            func_ov006_020c1eb4(self, id);
            func_ov006_020c55dc(self, self->playerId);
            func_ov006_020c59d8(self, self->playerId);
            self->state++;
            return;
        }
        case 111: {
            s32 r;
            if (self->camera->busy != 0) {
                return;
            }
            r = func_ov006_020eac48(self->btl, self->playerId);
            if (r == 1) {
                Event_ShowUnit(self->event, self->playerId, 15);
                self->state++;
                return;
            }
            if (r != 2) {
                self->state = self->next;
                return;
            }
            func_ov006_020eabc0(self->btl, self->playerId);
            self->state = self->next;
            return;
        }
        case 112:
            if (self->event->task.state != 0) {
                return;
            }
            func_ov006_020c1eb4(self, self->unitId);
            self->state = self->next;
            return;
        case 113:
            Dialog_Ask(self->dialog, 9);
            self->state++;
            return;
        case 114: {
            s32 answer = self->dialog->answer;
            if (answer == 0) {
                return;
            }
            switch (answer) {
                case 1:
                    self->state = 0x4E;
                    return;
                case 2:
                    data_020b8c00.unk_49FB = 0;
                    World_SetMode(&data_020b8c00, 6);
                    data_020b8c00.unk_3DDE = 0;
                    self->state            = 0x7C;
                    return;
                case 3:
                    data_020b8c00.unk_49FB = 5;
                    World_SetMode(&data_020b8c00, 6);
                    data_020b8c00.unk_3DDE = 0;
                    self->state            = 0x7C;
                    return;
                case -1:
                    self->state = 0xE;
                    return;
            }
            break;
        }
        case 117: {
            Banner *banner;
            if (self->range->busy != 0) {
                return;
            }
            self->unk_43C      = 1;
            self->zoom         = self->camera->zoom;
            self->camera->mode = -7;
            banner             = (Banner *) func_0204e330(0x24);
            if (banner != NULL) {
                func_ov006_020d34c4(banner);
            }
            self->banner = banner;
            func_ov006_020d35a4(banner);
            func_0204ffe4(data_020b8260, banner);
            func_ov006_020c2854(self);
            func_ov006_020c5728(self);
            func_ov006_020c57c0(self);
            func_02067734(0x40);
            func_02067a68(1, 13);
            Field_Delay(self, 0x76, 0x28);
            return;
        }
        case 118: {
            Fade *fade = data_020b8c00.fade;
            func_02066b04(fade, 0, 0x10, 0x18);
            func_02066b04(fade, 1, 0x10, 0x18);
            self->state++;
            return;
        }
        case 119: {
            if (data_020b8c00.fade->mainDone == 0 || data_020b8c00.fade->subDone == 0) {
                return;
            }
            if (self->camera->busy != 0) {
                return;
            }
            if (self->banner != NULL) {
                self->banner->Close(0);
                self->banner = 0;
            }
            {
                Fade *fade = data_020b8c00.fade;
                func_02066b04(fade, 0, -0x10, 8);
                func_02066b04(fade, 1, -0x10, 8);
            }
            *(volatile u32 *) 0x04000000 &= ~0x1F00;
            *(volatile u32 *) 0x04001000 &= ~0x1F00;
            self->camera->zoom = self->zoom;
            if (self->unk_438 != 0) {
                func_ov006_020c3598(self);
                func_ov006_020ebbd8(self->btl);
            } else {
                func_ov006_020c318c(self);
            }
            World_SetMode(&data_020b8c00, 1);
            data_020b8c00.unk_3DDE = 0;
            self->state            = 0x7D;
            return;
        }
        case 120:
            func_ov006_020c61a8(self);
            func_ov006_020c5728(self);
            func_ov006_020c56b4(self);
            func_020676cc(0x1E);
            func_ov006_020c5b40(self);
            self->state++;
            return;
        case 121:
            if (self->unk_0DC->unk_34 != 0) {
                return;
            }
            func_ov006_020c5b8c(self);
            Field_End(self, 1);
            self->state = 0x7C;
            return;
        case 122:
            Field_End(self, 2);
            self->state = 0x7C;
            return;
        case 123:
            Field_End(self, 0);
            self->state = 0x7E;
            return;
        case 124: {
            s32 frames = self->unk_439 != 0 ? 0x40 : 0x10;
            Fade *fade;
            func_02067734(frames);
            fade = data_020b8c00.fade;
            func_02066b04(fade, 0, -0x10, frames);
            func_02066b04(fade, 1, -0x10, frames);
            self->state++;
            return;
        }
        case 125:
            if (data_020b8c00.fade->mainDone == 0 || data_020b8c00.fade->subDone == 0) {
                return;
            }
            if (func_02067a24(1) != 0) {
                return;
            }
            func_020679e0(0);
            self->state++;
            return;
        case 126:
            if (func_02067a24(0) != 0) {
                return;
            }
            if (self->unk_439 != 0) {
                func_02082868(self->resource);
            }
            Task_SetState(self->intro, 3);
            self->state++;
            return;
        case 127:
            if (self->intro->state == 0) {
                self->finished = 1;
            }
            return;
        case 128:
            self->delay -= data_020b8258;
            if (self->delay <= 0) {
                self->state = self->next;
            }
            return;
        case 129:
            self->delay -= data_020b8258;
            if (self->delay <= 0 || (self->pressed & 1)) {
                self->state = self->next;
            }
            return;
        case 130:
            if (self->unit->state == 1) {
                self->state = self->next;
            }
            return;
        case 131:
            if (self->camera->busy == 0) {
                self->state = self->next;
            }
            return;
        case 132:
            if (self->cursor->busy == 0) {
                self->state = self->next;
            }
            return;
    }
}
}
