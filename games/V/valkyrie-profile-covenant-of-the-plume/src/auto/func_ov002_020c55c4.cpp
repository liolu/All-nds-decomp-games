/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef unsigned long size_t;

void operator delete(void *) throw(); /* func_0204e410 */

/* Object with a virtual destructor (deleting form in slot 1). */
struct Object {
    virtual ~Object();
};

/* Scene object: slot 7 asks it to destroy itself. */
struct Actor {
    virtual ~Actor();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void Destroy(int now);
};

struct Shared {
    virtual ~Shared();

    int refs; /* 0x04 */
};

struct Panel {
    virtual ~Panel();

    int unk_04[6];
    s16 unk_1C;
};

typedef struct {
    u16 id;
    u16 count;
} Item;

typedef struct {
    u16 unk_00;
    u16 unk_02[5];
    u8 itemCount; /* 0x0C */
    u8 unk_0D;
    Item items[1]; /* 0x0E */
} Reward;

typedef struct {
    int unk_00[4];
    int unk_10;
    void *unk_14;
    void *unk_18;
    void *unk_1C;
    void *unk_20;
    int unk_24;
    void *files; /* 0x28 */
    Actor *unk_2C;
    Actor *unk_30;
    Actor *unk_34;
    int unk_38;
    Actor *unk_3C;
    Actor *unk_40;
    Actor *unk_44;
    Actor *unk_48;
    Actor *unk_4C;
    Object *unk_50;
    Object *unk_54;
    int unk_58;
    Panel *unk_5C;
    Shared *unk_60[16];
    int unk_A0;
    int mode; /* 0xA4 */
    int unk_A8[10];
    int unk_D0;
    int unk_D4;
    int unk_D8;
    void *unk_DC;
    int unk_E0;
    void *unk_E4[3];
    void *unk_F0[3];
    int unk_FC[5];
    Actor *units[33]; /* 0x110 */
    int unk_194[25];
    Actor *unk_1F8[12];
    int unk_228[0x23C];
    Actor *unk_B18;
    int unk_B1C[0x35];
    Reward reward; /* 0xBF0 */
    int unk_C04[0x1C];
    void *unk_C74;
    int unk_C78[6];
    Object *unk_C90;
} Battle;

typedef struct {
    int unk_00[0x22A];
    int unk_8A8;
    int unk_8AC;
    int unk_8B0[0x66];
    void *unk_A48;
} Game;

typedef struct {
    int unk_00[0x365];
    u32 unk_D94;
} Save;

typedef struct {
    u8 unk_0000[0x3DF0];
    u8 bag[0x210]; /* 0x3DF0 */
} World;

typedef struct {
    int unk_00;
    void *unk_04;
} Camera;

extern "C" {
extern Game data_020bcc00;
extern Save data_020bbc00;
extern World data_020b8c00;
extern void *data_020b8b98;
extern Camera *data_020b8ba0;

void func_0204e410(void *p);
void func_0204e454(void *p);
int func_ov002_020de5ac(int arg0, int arg1);
void func_0206b0c0(void *bag, int id, int count, int arg3);
void func_ov002_020cc7f4(Battle *self, int side, int scaled);
void func_020524cc(void *arg0, int arg1);
void func_020524b8(void *arg0, int arg1);
void func_0204f954(Actor *actor);
void func_02064b7c(Shared *p);
void func_ov002_020d9158(void *files);
void func_02066d50(void *arg0, int arg1);

static inline int Battle_IsReplay(Battle *self) {
    int result = 0;

    if (self->mode == 2 || self->mode == 4) {
        result = 1;
    }
    return result;
}

static inline void Save_AddMoney(int value) {
    u32 sum = value + data_020bbc00.unk_D94;

    if (sum >= 99999999) {
        sum = 99999999;
    }
    data_020bbc00.unk_D94 = sum;
}

static inline void Shared_Release(Shared *p) {
    if (p->refs == 0) {
        delete p;
    } else if (--p->refs == 0) {
        delete p;
    }
}

void func_ov002_020c55c4(Battle *self) {
    int i;

    if (self->unk_DC != 0) {
        func_0204e410(self->unk_DC);
        self->unk_DC = 0;
    }
    for (i = 0; i < 3; i++) {
        func_0204e454(self->unk_E4[i]);
        func_0204e454(self->unk_F0[i]);
    }
    data_020bcc00.unk_8A8 =
        Battle_IsReplay(self) ? 0 : func_ov002_020de5ac((u8) self->reward.unk_00, self->unk_5C->unk_1C) << 12;
    if (self->unk_5C != 0) {
        delete self->unk_5C;
        self->unk_5C = 0;
    }
    if (self->unk_C90 != 0) {
        Reward *reward;
        data_020bcc00.unk_8AC = self->unk_D0;
        Save_AddMoney(self->unk_D4);
        reward = &self->reward;
        for (int j = 0; j < reward->itemCount; j++) {
            func_0206b0c0(data_020b8c00.bag, reward->items[j].id, reward->items[j].count, 0);
        }
        if (self->unk_C90 != 0) {
            delete self->unk_C90;
            self->unk_C90 = 0;
        }
    }
    func_ov002_020cc7f4(self, 0, 0);
    func_ov002_020cc7f4(self, 1, 0);
    func_020524cc(data_020b8b98, 7);
    if (self->unk_14 != 0) {
        func_0204e410(self->unk_14);
        self->unk_14 = 0;
    }
    func_020524cc(data_020b8b98, 4);
    if (self->unk_18 != 0) {
        func_0204e410(self->unk_18);
        self->unk_18 = 0;
    }
    func_020524cc(data_020b8b98, 3);
    if (self->unk_1C != 0) {
        func_0204e410(self->unk_1C);
        self->unk_1C = 0;
    }
    func_020524b8(data_020b8b98, 2);
    if (self->unk_20 != 0) {
        func_0204e410(self->unk_20);
        self->unk_20 = 0;
    }
    if (self->unk_C74 != 0) {
        func_0204e410(self->unk_C74);
        self->unk_C74 = 0;
    }
    if (self->unk_48 != 0) {
        self->unk_48->Destroy(0);
        self->unk_48 = 0;
    }
    if (self->unk_4C != 0) {
        self->unk_4C->Destroy(0);
        self->unk_4C = 0;
    }
    if (self->unk_50 != 0) {
        delete self->unk_50;
        self->unk_50 = 0;
    }
    if (self->unk_54 != 0) {
        delete self->unk_54;
        self->unk_54 = 0;
    }
    if (self->unk_2C != 0) {
        self->unk_2C->Destroy(0);
        self->unk_2C = 0;
    }
    data_020b8ba0->unk_04 = 0;
    if (self->unk_30 != 0) {
        self->unk_30->Destroy(0);
        self->unk_30 = 0;
    }
    if (self->unk_34 != 0) {
        self->unk_34->Destroy(0);
        self->unk_34 = 0;
    }
    if (self->unk_3C != 0) {
        self->unk_3C->Destroy(0);
        self->unk_3C = 0;
    }
    if (self->unk_40 != 0) {
        func_0204f954(self->unk_40);
        self->unk_40->Destroy(0);
        self->unk_40 = 0;
    }
    if (self->unk_44 != 0) {
        func_0204f954(self->unk_44);
        self->unk_44->Destroy(0);
        self->unk_44 = 0;
    }
    for (i = 0; i < 12; i++) {
        if (self->unk_1F8[i] != 0) {
            self->unk_1F8[i]->Destroy(0);
            self->unk_1F8[i] = 0;
        }
    }
    for (i = 0; i < 16; i++) {
        if (self->unk_60[i] != 0) {
            func_02064b7c(self->unk_60[i]);
            if (self->unk_60[i] != 0) {
                Shared_Release(self->unk_60[i]);
                self->unk_60[i] = 0;
            }
        }
    }
    if (self->unk_B18 != 0) {
        func_0204f954(self->unk_B18);
        self->unk_B18->Destroy(0);
        self->unk_B18 = 0;
    }
    for (i = 0; i < 33; i++) {
        if (self->units[i] != 0) {
            self->units[i]->Destroy(0);
            self->units[i] = 0;
        }
    }
    if (self->files != 0) {
        void *files = self->files;
        if (files != 0) {
            func_ov002_020d9158(files);
            func_0204e410(files);
        }
        self->files = 0;
    }
    func_02066d50(data_020bcc00.unk_A48, self->unk_10);
}
}
