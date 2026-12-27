/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020ecfc8 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" void *func_0204e330(size_t);

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

void operator delete(void *) throw(); /* func_0204e410 */

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_ov002_020f4548[];
extern int data_0209f6b4[];
extern int data_ov002_020f35cc[];
extern int data_ov002_020f360c[];
extern int data_ov002_020f396c[];
extern int data_ov002_020f39ac[];
void func_ov002_020eae68(void *);
void func_ov002_020eb61c(void *);
void func_ov002_020ef050(void *);
}

/* The object seen through its virtual functions. */
struct ObjectVirtual {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual int getType();
};

/* Doubly linked list node, base of every object. Destructor: func_0204e660. */
struct Link {
    /* 0x00 */ void *vtable;
    /* 0x04 */ Link *next;
    /* 0x08 */ Link *prev;

    Link() {
        vtable = data_0209f7fc;
        next   = 0;
        prev   = 0;
    }
    ~Link();
};

struct Object : public Link {
    /* 0x0C */ int unk_0C;
    /* 0x10 */ int type;
    /* 0x14 */ u8 flags;

    Object() {
        vtable = data_0209f938;
        unk_0C = 0;
        flags  = 0;
        type   = ((ObjectVirtual *) this)->getType();
    }
    ~Object();
};

struct Player : public Object {
    /* 0x18 */ void *model;
    /* 0x1C */ int unk_1C;
    /* 0x20 */ s32 frame;
    /* 0x24 */ u16 done;
    /* 0x26 */ u8 playing;

    Player() {
        vtable = data_ov002_020f4548;
        model  = 0;
        unk_1C = 0;
        frame  = 0;
        done   = 0;
    }
    ~Player();
};

struct Camera {
    u8 unk_00[0x48];

    Camera() {
        func_ov002_020ef050(this);
    }
    ~Camera();
};

struct Sprite {
    u8 unk_00[0x1C];
    u16 flags;
    u8 unk_1E[0x5C];
    u8 visible;
    u8 unk_7B[0x2D];
    s32 flip;
    s32 row;
    u8 unk_B0[0x10];
    s32 layer;
};

struct Base {
    void *vtable;
    s32 unk_04[7];
    Sprite *sprite;

    Base() {
        func_ov002_020eae68(this);
    }
    ~Base();
};

struct Listener {
    void *vtable;

    Listener() {
        vtable = data_0209f6b4;
    }
    ~Listener();
};

struct Actor : public Base, public Listener {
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
    void *stat;

    Actor() {
        Base::vtable     = data_ov002_020f35cc;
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
    s32 unk_E0[0x1A];
    Unit *partner;
    u8 unk_14C[0x60];
    u16 job;
    u8 unk_1AE[0x16];
    Status unk_1C4;

    Unit() {
        Base::vtable     = data_ov002_020f396c;
        Listener::vtable = data_ov002_020f39ac;
        unk_D0.x = unk_D0.y = unk_D0.z = unk_D0.w = 0;
        func_ov002_020eb61c(&unk_1C4);
    }
    ~Unit();
};

struct Slot {
    u8 unk_00[0x10];
    Unit *unit;
    u8 unk_14[0x6C];
};

struct Battle {
    u8 unk_00[0x28];
    void *loader;
    u8 unk_2C[0xE4];
    Unit *units[0x46];
    u8 unk_228[0x47];
    u8 leader;
    u8 unk_270;
    u8 target;
    u8 unk_272[0x22];
    Slot slots[5];
    u8 unk_514[0x752];
    u16 map;
};

struct View {
    u8 unk_000[0x2D8];
    u8 flags;
};

struct Screen {
    u8 unk_00[4];
    View *view;
};

struct Motion {
    u8 time;
    u8 speed;
    u8 anim;
    u8 flip;
    u8 count;
    u8 mode;
    u8 unk_06;
    u8 unk_07;

    void clear() {
        time   = 0;
        speed  = 0;
        anim   = 0;
        flip   = 0;
        count  = 0;
        mode   = 0;
        unk_06 = 0;
        unk_07 = 0;
    }
};

struct Pair {
    u16 job;
    u16 value;
};

struct Scene {
    u8 unk_00[8];
    Player *player;
    Camera *camera;
    u8 unk_10[4];
    u8 visible[2][4];
    u8 unk_1C[0x40];
    s32 file;
    s32 modelRes;
    s32 animRes;
    u8 unk_68[0x1C];
    void *leftCurves[3][4];
    void *rightCurves[2][4];
    void *unk_D4[16];
    Unit *units[2][4];
    Motion motions[2][4];
    u16 track;
    u8 unk_176[2];
    View *view;
    u16 unk_17C;
    u16 unk_17E;
    u8 unk_180[2];
    u16 unk_182;
    u8 unk_184;
    u8 replay;
    u8 unk_186[2];
    s32 unk_188;
    u8 unk_18C;
    u8 unk_18D;
    u8 faded;
    u8 unk_18F[2];
    u8 unk_191;
    u8 unk_192;
    u8 unk_193[0xF1];
    u16 unk_284[3][4];
    u16 unk_29C[2][4];
    u8 linked[2];
    u8 unk_2AE[2];
    s32 hits;
    s32 unk_2B4;
    s32 unk_2B8;
    u8 unk_2BC;
    u8 unk_2BD;
    u8 unk_2BE;
    u8 unk_2BF;
};

extern "C" {
extern Battle *data_020bd660;
extern void *data_020b8260;
extern Screen *data_020b8ba0;
extern const u16 data_ov002_020f266e[][2];
extern const u16 data_ov002_020f2670[][2];
extern const u16 data_ov002_020f269a[];
extern const u8 data_ov002_020f26de[][2];
extern const u8 data_ov002_020f2724[];
s32 func_ov002_020ccd80(Battle *battle, u16 id, s32 c);
s32 func_ov002_020cb0f0(Battle *battle, s32 file);
s32 func_ov002_020cb0fc(Battle *battle, s32 file);
void func_ov002_020ef570(Player *player, s32 modelRes, s32 animRes);
void func_0204ffe4(void *list, void *object);
void func_ov002_020ed7ac(Scene *self, Player *player);
View *func_02059c6c(void *model, s32 id);
void func_ov002_020ef0b4(Camera *camera);
s32 func_ov002_020dbf40(u32 id);
s32 func_ov002_020cb1d4(Battle *battle, s32 a, s32 b);
void *func_ov002_020d93d0(void *loader, s32 kind, u16 id, u8 level, s32 e);
void func_ov002_020cf638(Unit *unit, s32 id, void *data, void *stat, s32 e);
void func_ov002_020d05a8(Unit *unit, u8 special, int mode);
s32 func_ov002_020dba74(u16 job);

static inline void SetVisible(Sprite *s, u8 on) {
    s->visible = on;
    if (s->visible) {
        s->flags &= ~1;
    } else {
        s->flags |= 1;
    }
}

static inline void Unit_SetVisible(Unit *unit, u8 on) {
    SetVisible(unit->sprite, on);
    if (unit->partner != 0) {
        SetVisible(unit->partner->sprite, on);
    }
}

static inline void Screen_SetView(Screen *screen, View *view) {
    screen->view = view;
    if (view != 0) {
        view->flags |= 4;
    }
}

static inline Unit *Battle_GetLeader(Battle *battle) {
    if (func_ov002_020dbf40((u8) battle->map) == 1) {
        return battle->slots[4].unit;
    }
    return battle->slots[battle->leader].unit;
}

static inline Battle *B(s32 p) {
    return *(Battle **) p;
}

/* Prepares the scene of a track: tables, player, camera and units. */
void func_ov002_020ecfc8(Scene *self, s32 track) {
    s32 k;
    s32 n;
    Motion(*row)[4];
    u16 job;
    s32 j;
    Motion *first;
    Motion *motion;
    s32 i;
    Unit *leader;
    s32 u;

    for (i = 0; i < 16; i++) {
        self->unk_D4[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            self->units[i][j]   = 0;
            self->visible[i][j] = 0;
        }
        self->linked[i] = 1;
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 6; j++) {
            self->leftCurves[i][j] = 0;
        }
        for (j = 0; j < 4; j++) {
            self->unk_284[i][j] = 8;
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 6; j++) {
            self->rightCurves[i][j] = 0;
        }
        for (j = 0; j < 4; j++) {
            self->unk_29C[i][j] = 4;
        }
    }
    row = self->motions;
    for (i = 0; i < 2; i++, row++) {
        for (j = 0, motion = *row; j < 4; j++, motion++) {
            motion->clear();
        }
    }
    self->unk_18C = 0;
    self->faded   = 0;
    self->unk_2BC = 0;
    self->unk_184 = 0;
    self->replay  = 0;
    self->unk_2BE = 0;
    self->unk_2BF = 0;
    self->unk_188 = 0;
    self->unk_182 = 0;
    self->hits    = 0;
    self->unk_2B8 = 0;
    self->unk_2B4 = 0;
    motion        = self->motions[0];
    for (i = 0; i < 2; i++, motion += 4) {
        motion->clear();
    }
    int battle     = (int) &data_020bd660;
    self->track    = track;
    self->file     = func_ov002_020ccd80(B(battle), self->track + 0x35A, 0);
    self->modelRes = func_ov002_020cb0f0(B(battle), self->file);
    self->animRes  = func_ov002_020cb0fc(B(battle), self->file);
    self->player   = new Player;
    func_ov002_020ef570(self->player, self->modelRes, self->animRes);
    func_0204ffe4(data_020b8260, self->player);
    func_ov002_020ed7ac(self, self->player);
    View *view = func_02059c6c(self->player->model, 5);
    if (view != 0) {
        Screen_SetView(data_020b8ba0, view);
        self->view = view;
    }
    self->player->playing = 1;
    self->camera          = new Camera;
    func_ov002_020ef0b4(self->camera);
    func_0204ffe4(data_020b8260, self->camera);

    leader            = Battle_GetLeader(B(battle));
    self->units[0][0] = leader;
    if (func_ov002_020dbf40((u8) self->track) == 1) {
        leader->sprite->layer = 8;
    }
    for (u = 1; u < 3; u++) {
        void *data;
        if (func_ov002_020dbf40((u8) self->track) == 1) {
            data = func_ov002_020d93d0(B(battle)->loader, 2, self->track, 0, 0);
        } else {
            data = func_ov002_020d93d0(B(battle)->loader, 0, leader->job, 0, 0);
        }
        s32 id                   = func_ov002_020cb1d4(B(battle), 0, 1);
        Unit *unit               = new Unit;
        B(battle)->units[id - 1] = unit;
        func_ov002_020cf638(unit, id, data, leader->stat, 0);
        func_ov002_020d05a8(unit, 1, 1);
        Unit_SetVisible(unit, 0);
        self->units[0][u]   = unit;
        self->visible[0][u] = 0;
    }
    Unit *enemy = B(battle)->units[B(battle)->target - 1];
    SetVisible(enemy->sprite, 1);
    self->units[1][0]    = enemy;
    enemy->sprite->flip  = 1;
    enemy->sprite->row   = 0;
    enemy->sprite->layer = 4;
    if (func_ov002_020dbf40((u8) self->track) == 1) {
        job = data_ov002_020f2724[self->track];
    } else {
        job = self->units[0][0]->job;
    }
    self->unk_17C = func_ov002_020dba74(job);
    if (func_ov002_020dbf40((u8) self->track) == 1) {
        self->unk_17E = data_ov002_020f269a[self->track];
    } else {
        for (n = 0; n < 12; n++) {
            if (job == data_ov002_020f266e[n][0]) {
                break;
            }
        }
        if (n == 12) {
            self->unk_17E = 0;
        } else {
            self->unk_17E = data_ov002_020f2670[n][0];
        }
    }
    self->unk_191 = data_ov002_020f26de[self->track][0];
    self->unk_192 = 1;
}
}
